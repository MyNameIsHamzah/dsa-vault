class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        for (auto& v : edges){
            mp[v[0]]++;
            mp[v[1]]++;
        }
        for(auto& [key, value] : mp){
            if (value == edges.size()) return key;
        }
        return 0;
    }
};