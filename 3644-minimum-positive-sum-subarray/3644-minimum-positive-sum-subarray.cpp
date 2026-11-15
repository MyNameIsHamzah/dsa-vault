class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int ans = INT_MAX;
        int range = r - l + 1;
        for (int i = 0; i < nums.size(); ++i){
            int sum = 0;
            for (int j = i; (j <= i + r -1 && j < nums.size()); ++j){
                sum += nums[j];
                if (sum > 0 && (j-i + 1 >= l && j-i + 1 <=r)) ans=min(ans,sum);
                }
            }
        return ans == INT_MAX ? -1 : ans;
        }
};