class Solution {
public:
std::vector<int> twoSum(std::vector<int>& nums, int target) {
    std::vector<int> result;
    std::unordered_map<int, int> map;
    for (int i {0}; i < nums.size(); ++i) {
        int difference {target - nums[i]};
        if (map.contains(difference)) {
            return {map[difference], i};
        }
        map[nums[i]] = i;
    }
    return {};
    }
};