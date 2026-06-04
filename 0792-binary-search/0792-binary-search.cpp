class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l{0};
        int r{static_cast<int>(nums.size()-1)};
        while (l<=r){
            int mp{(r+l)/2};
            cout << mp << " ";
            if (nums[mp] == target){
                return mp;
            }
            else if (target > nums[mp]){
                l = mp + 1;
                continue;
            }
            else if(target < nums[mp]){
                r = mp - 1;
                continue;
            }

        }
        return -1;
    }
};