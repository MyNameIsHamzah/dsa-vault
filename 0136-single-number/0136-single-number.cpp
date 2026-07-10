class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int accum{0};
        for (const int i : nums){
            accum ^= i;
        }
    return accum;
    }
};