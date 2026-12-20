class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_map<int,int> mp;
        int res = 0;
        for (int i = 0; i < nums.size(); ++i){
            if (mp[nums[i]] >0){
                res++;
            }
            else{
                 mp[nums[i]]++;
            }
        }
        return res;
    }
};