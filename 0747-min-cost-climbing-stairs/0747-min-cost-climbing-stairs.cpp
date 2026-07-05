class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        size_t n{cost.size()};
        int prev1{0};
        int prev2{0};
        for (size_t i{2}; i <= n; ++i){
            int curr{min(prev1+cost[i-1], prev2+cost[i-2])};
            prev2=prev1;
            prev1=curr;
        }
        return prev1;
    }
};