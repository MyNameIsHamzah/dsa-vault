class Solution {
public:
    int findMin(vector<int>& nums) {
        int l = 0; int r = nums.size()-1;
        while (l < r){
            int mp = (l + r) >> 1;
            if (nums[mp] < nums[r]) r = mp;
            else { l = mp + 1;}
        }
        return nums[l];
    }
};