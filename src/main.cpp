#include <iostream>
#include "LRUCache.h"
using namespace std;

int main() {
    LRUCache cache(2);

    cache.put(1, 10);
    cache.put(2, 20);

    cout << cache.get(1) << endl; // 10

    cache.put(3, 30); // removes key 2

    cout << cache.get(2) << endl; // -1

    return 0;
}