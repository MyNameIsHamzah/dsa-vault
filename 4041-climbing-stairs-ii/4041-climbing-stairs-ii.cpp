class Solution {
public:
    int climbStairs(int n, vector<int>& costs) {
        int prev1 = 0;
        int prev2 = 1;
        int prev3 = 2;
        for (int i = 1;  i <= n; ++i){
            int curr = min(min(prev1 + costs[i-1] + (i-(i-1))*(i-(i-1)), prev2 + costs[i-1] + (i-(i-2))*(i-(i-2))), prev3 + costs[i-1] + (i-(i-3))*(i-(i-3)));
            prev3 = prev2;
            prev2 = prev1;
            prev1 = curr;
        }
        return prev1;
    }
};