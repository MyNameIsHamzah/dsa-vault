class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n {static_cast<int>(nums.size())};
        int xorr{n};
        for (auto i {0}; i < n; ++i){
            xorr ^= i ^ nums[i];
        }
        return xorr;
    }
};