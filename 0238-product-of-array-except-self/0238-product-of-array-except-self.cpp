class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n {static_cast<int>(nums.size())};
        vector<int> res(n);

        res[0] = 1;

        for (int i {1}; i < n; ++i){
            res[i] = res[i-1] * nums[i-1];
        }
        
        int product{1};

        for (int i {n-2}; i >= 0; --i){
            cout<<product;
            res[i] *= product * nums[i+1];
            product= product * nums[i+1] ;
        }

        return res;
    }
};