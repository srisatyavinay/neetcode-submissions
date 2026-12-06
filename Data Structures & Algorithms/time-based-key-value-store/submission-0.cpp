class TimeMap {
private:
    unordered_map<string, vector<pair<int, string>>> mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto &v = mp[key];

        int lo = 0, hi = v.size(), mid;

        while (lo < hi) {
            mid = lo + (hi - lo) / 2;
            if (v[mid].first > timestamp) {
                hi = mid;
            }
            else {
                lo = mid + 1;
            }
        }

        return lo - 1 >= 0 ? v[lo - 1].second : "";
    }
};
