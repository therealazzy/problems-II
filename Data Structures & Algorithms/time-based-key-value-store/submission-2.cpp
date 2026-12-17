class TimeMap {
    unordered_map<string, vector<pair<string, int>>>store;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        string res = "";
        int target = timestamp;
        auto it = store.find(key);
        if(it == store.end()) return "";

        const auto& vec = it->second;

        int l = 0, r = vec.size() - 1;
        while(l <= r){
            int m = l + ((r - l)/ 2);

            if(vec[m].second == target){
                res = vec[m].first;
                break;
            } else if(vec[m].second < target){
                res = vec[m].first;
                l = m + 1;
            } else{
                r = m - 1;
            }
        }
        return res;
    }
};
