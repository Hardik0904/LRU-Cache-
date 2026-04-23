class Node{
    public:
        int key;
        int value;
        Node* prev;
        Node* next;

        Node(int k, int v){
            key=k;
            value=v;
            prev = next = nullptr;
        }
};

#include <unordered_map>
using namespace std;

class LRUCache{
    private:
        int capacity;
        unordered_map<int, Node*> cache;

        Node* head;
        Node* tail;

         
        void addNode(Node* node);
        void removeNode(Node* node);

    public:
        LRUCache(int cap);
        
        int get(int key);
        void put(int key, int value);

};