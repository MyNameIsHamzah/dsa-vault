class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n {static_cast<int>(nums.size())};
        vector<int> res(n);
        vector<int> suff(n);

        res[0] = 1;
        suff[n-1] = 1;

        for (int i {1}; i < n; ++i){
            res[i] = res[i-1] * nums[i-1];
        }

        for (int i {n-2}; i >= 0; --i){
            suff[i] = suff[i+1] * nums[i+1];
        }

        for (int i{0}; i < n; ++i){
            res[i] = suff[i] * res[i];
        }

        return res;
    }
};