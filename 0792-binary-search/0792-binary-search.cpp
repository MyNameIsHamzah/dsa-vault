class Solution {
public:
    int search(vector<int>& nums, int target) {
        int mp{static_cast<int>(nums.size()/2)};
        if (target > nums[mp]){
            for (auto i{mp}; i < nums.size(); ++i){
                if (nums[i] == target){
                    return i;
                }
            }
        }
        else{
            if (target == nums[mp]){
                return mp;
            }
            for (auto i{0}; i < mp; ++i){
                if (nums[i] == target){
                    return i;
                }
            }
        }
     return -1;
    }
};