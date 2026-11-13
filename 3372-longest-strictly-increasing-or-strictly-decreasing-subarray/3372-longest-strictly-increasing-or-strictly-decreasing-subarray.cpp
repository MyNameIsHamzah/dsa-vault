class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int global = 1;
        int inc = 1;
        int dec = 1;
        for (int i = 1; i < nums.size(); ++i){
            if (nums[i] > nums[i - 1]){
                global = max(dec,global);
                dec = 1;
                inc++;
            }
            if (nums[i] < nums[i - 1]){
                global = max(inc,global);
                inc = 1;
                dec++;
            }
            if (nums[i] == nums[i-1]){
                global = max(inc,global);
                global = max(dec,global);
                inc = 1;
                dec = 1;
            }
                global = max(inc,global);
                global = max(dec,global);
        }
        return global;
    }
};