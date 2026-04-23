#include "../include/LRUCache.h"

LRUCache::LRUCache(int cap) {
    capacity = cap;

    head = new Node(0, 0); // dummy head
    tail = new Node(0, 0); // dummy tail
    
    head->next = tail;
    tail->prev = head;
}

void LRUCache::addNode(Node* node) {
    node->next = head->next;
    node->prev = head;

    head->next->prev = node;
    head->next = node;
}

void LRUCache::removeNode(Node* node) {
    Node* prevNode = node->prev;
    Node* nextNode = node->next;

    prevNode->next = nextNode;
    nextNode->prev = prevNode;
}

int LRUCache::get(int key) {
    if (cache.find(key) == cache.end()) {
        return -1;
    }

    Node* node = cache[key];

    removeNode(node);
    addNode(node);

    return node->value;
}

void LRUCache::put(int key, int value) {
    if (cache.find(key) != cache.end()) {
        Node* existing = cache[key];
        removeNode(existing);
        delete existing;
    }

    Node* newNode = new Node(key, value);
    cache[key] = newNode;
    addNode(newNode);

    if (cache.size() > capacity) {
        Node* lru = tail->prev;

        removeNode(lru);
        cache.erase(lru->key);
        delete lru;
    }
}