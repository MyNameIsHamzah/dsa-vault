class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mp;
        for (int bulb : bulbs){
            if(mp.contains(bulb) && mp[bulb] == true){
                mp[bulb] = false;
            }
            else mp[bulb] = true;
        }
        vector<int> res;
        for (auto& [key,value] : mp){
            if (value) res.push_back(key);
        }
        sort(res.begin(),res.end());
        return res;
    }
};