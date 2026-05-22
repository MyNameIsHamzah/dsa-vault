class Solution {
public:
    int maxProfit(vector<int>& prices) {
        size_t minPointer{0};
        size_t maxPointer{1};
        int maxProfit{0};

        while (maxPointer < prices.size()){
            if(prices[minPointer] < prices[maxPointer]){
                int range{prices[maxPointer] - prices[minPointer]};
                if (range > maxProfit){
                    maxProfit = range;
                }
            }
            else{
                minPointer = maxPointer;
            }
            maxPointer++;
        }
        return maxProfit;
        }
    };