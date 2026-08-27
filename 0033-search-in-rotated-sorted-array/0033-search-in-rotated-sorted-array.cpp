class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0; int r = nums.size()-1;
        while (l <= r){
            int mp = (l + r) >> 1;
            if (nums[mp] == target) return mp;
            if (nums[l] <= nums[mp]){
                if (nums[l] <= target && target < nums[mp]) r = mp - 1;
                else {l = mp + 1;}
            }
            else{
                if (nums[r] >= target && target > nums[mp]) l = mp + 1;
                else{ r = mp -1;}
            }
        }
        return -1;
    }
};