class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for (const int i : nums){
            mp[i]++;
        }
        vector<vector<int>> freq(nums.size()+1);
        for (const auto& [key,value] : mp){
            freq[value].push_back(key);
        }
        vector<int> res;
        for (int i {static_cast<int>(freq.size()-1)}; i >= 0; --i){
            for (const int n : freq[i]){
                res.push_back(n);
                if (res.size() == k) return res;
            }
        }
        return res;
    }
};