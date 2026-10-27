class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> prefix_counts;
        prefix_counts[0] = 1;
        int cur_sum = 0;
        int ans = 0;
        for (int n : nums){
            cur_sum += n;
            ans += prefix_counts[cur_sum - k];
            prefix_counts[cur_sum]++;
        }
        return ans;
    }
};