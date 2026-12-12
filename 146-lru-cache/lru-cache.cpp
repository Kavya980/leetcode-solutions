
class LRUCache {
    int cap;

    list<int> dll; 
    // Most recently used at front

    unordered_map<int, pair<int, list<int>::iterator>> mp;
    // key -> {value, iterator}

public:
    LRUCache(int capacity) {
        cap = capacity;
    }

    int get(int key) {
        if (mp.find(key) == mp.end()) {
            return -1;
        }

        // Move accessed key to front
        dll.erase(mp[key].second);
        dll.push_front(key);

        mp[key].second = dll.begin();

        return mp[key].first;
    }

    void put(int key, int value) {

        // Key already exists
        if (mp.find(key) != mp.end()) {
            dll.erase(mp[key].second);
            dll.push_front(key);

            mp[key] = {value, dll.begin()};
        }

        // New key
        else {
            if (mp.size() == cap) {
                int lru = dll.back();

                dll.pop_back();
                mp.erase(lru);
            }

            dll.push_front(key);
            mp[key] = {value, dll.begin()};
        }
    }
};
