class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;
        for (int l = 0; l < nums.size(); ++l){
            int currMax = nums[l];
            int currMin = nums[l];
            for (int r = l; r < nums.size(); ++r){
                currMax = max(currMax, nums[r]);
                currMin = min(currMin, nums[r]);
                res += (long long)(currMax - currMin);
        }
    }
    return res;
    }
    
};