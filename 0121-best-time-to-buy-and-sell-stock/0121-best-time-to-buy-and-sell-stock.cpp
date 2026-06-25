class Solution {
public:
int maxProfit(std::vector<int>& prices) {
    int maxProfit {0};
    int leftPointer {0};
    int rightPointer {1};

    while (rightPointer < prices.size()) {
        if (prices[leftPointer] < prices[rightPointer]) {
            maxProfit = std::max(maxProfit, prices[rightPointer] - prices[leftPointer]);
        }
        else {
            leftPointer = rightPointer;
        }
        rightPointer++;
    }
    return maxProfit;
}
};