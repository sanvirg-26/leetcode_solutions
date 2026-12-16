#include <list>
#include <unordered_map>
using namespace std;

class LRUCache {
private:
    int capacity;
    list<pair<int, int>> items; // {key, value}, most recent at front
    unordered_map<int, list<pair<int, int>>::iterator> positions;

public:
    LRUCache(int capacity) : capacity(capacity) {}

    int get(int key) {
        auto it = positions.find(key);
        if (it == positions.end()) {
            return -1;
        }

        // Mark this key as most recently used.
        items.splice(items.begin(), items, it->second);
        return it->second->second;
    }

    void put(int key, int value) {
        auto it = positions.find(key);

        if (it != positions.end()) {
            // Update the value and mark the key as most recently used.
            it->second->second = value;
            items.splice(items.begin(), items, it->second);
            return;
        }

        if (items.size() == capacity) {
            int leastRecentKey = items.back().first;
            positions.erase(leastRecentKey);
            items.pop_back();
        }

        items.emplace_front(key, value);
        positions[key] = items.begin();
    }
};
