class TimeMap {
   public:
    TimeMap(){}

    void set(string key, string value, int timestamp) { 
        store[key].emplace_back(timestamp, value); 
    }

    string get(string key, int timestamp) {
        const auto& values = store[key];
        int l = 0, r = values.size() - 1, mid = 0;
        string result = "";
        while (l <= r) {
            mid = l + ((r - l)/2);
            if (values[mid].first <= timestamp) {
                result = values[mid].second;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        return result;
    }

   private:
    unordered_map<string, vector<pair<int, string>>> store;
};
