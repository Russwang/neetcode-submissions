class LRUCache {
public:

    int cap;
    unordered_map<int, pair<int, list<int>::iterator>> cache; // key, <value, iter>
    list<int> order; // key

    LRUCache(int capacity) {
        this->cap = capacity;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()) return -1;
        order.erase(cache[key].second);
        order.push_back(key);
        cache[key].second = --order.end();
        return cache[key].first;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            order.erase(cache[key].second);
        } else if (cache.size() == cap) {
            int front = order.front();
            order.pop_front();
            cache.erase(front);
        }
        order.push_back(key);
        cache[key] = {value, --order.end()};

    }
};
