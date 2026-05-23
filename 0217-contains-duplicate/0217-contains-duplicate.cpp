class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // std::sort(nums.begin(), nums.end());
        unordered_set<int>set;
        for (std::size_t i{0}; i < nums.size(); ++i ){
            if (set.count(nums[i])){
                return true;
            }
            set.insert(nums[i]);
        }
        return false;
    }
};