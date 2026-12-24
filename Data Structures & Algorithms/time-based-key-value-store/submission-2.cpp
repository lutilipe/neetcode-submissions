class TimeMap {
    unordered_map<string,vector<pair<int,string>>> m;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        m[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        if (m.count(key) == 0) return "";

        int l =0;
        int r = m[key].size() - 1;

        while (r > l) {
            int mid = l + (r-l+1)/2;

            if (m[key][mid].first <= timestamp) l=mid;
            else r=mid-1;
        }

        if (m[key][l].first > timestamp) return "";

        return m[key][l].second;
    }
};
