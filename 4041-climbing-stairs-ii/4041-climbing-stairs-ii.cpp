class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        int prev1 = 0;
        int prev2 = INT_MAX/2;
        int prev3 = INT_MAX/2;
        for(int i = 1; i <= n; ++i){
            int curr = min(prev1+costs[i-1] + 1, min(prev2+costs[i-1] + 4, prev3+costs[i-1] + 9));
            prev3 = prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};