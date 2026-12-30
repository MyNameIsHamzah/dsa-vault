class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,pair<int,int>> mp;
        for (int i = 0; i <arr.size(); i++){
            mp[arr[i]].first = i;
            mp[arr[i]].second++;
        }
        if (mp.empty()) return "";
        vector<pair<int,int>> res;
        for (auto& [key,value] : mp){
            if(value.second == 1) res.push_back(value);
        }
        sort(res.begin(), res.end());
        for (auto& p : res){
            cout << p.first << " " << p.second << "\n";
        }
        if (res.size() < k) return "";
        return arr[res[k-1].first];
    }
};

/* structure
string : pair<idx,count>?

*/