class TimeMap {
private:
    unordered_map<string,vector<pair<int,string>>> kvp;
public:
    void set(string key, string value, int timestamp) {
        kvp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        auto& vec = kvp[key];
        int l = 0; int r = vec.size()-1;
        string res = "";
        while (l <= r){
            int mp = (l + r) >> 1;
            if (vec[mp].first <= timestamp){
                res = vec[mp].second;
                l = mp + 1;
            }
            else { r = mp - 1; }
           }
        return res;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */