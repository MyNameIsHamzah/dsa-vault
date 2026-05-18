auto init = []() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    return 'c';
}();

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());

        for (std::size_t i{1}; i < nums.size(); ++i ){
            if (nums[i] == nums[i-1]){
                return true;
            }
        }

        return false;
    }
};