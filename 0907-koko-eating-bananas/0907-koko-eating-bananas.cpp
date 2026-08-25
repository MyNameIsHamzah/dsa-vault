class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 0;
        int r = *max_element(piles.begin(),piles.end());
        int res = r;
        while (l <= r){
            int mp = (l + r) >> 1;
            double time = 0;
            for (int p : piles){
                time += ceil((double)(p)/mp);
            }
            if (time <= h){
                res = mp;
                r = mp - 1;
            }
            else{ 
                l = mp + 1;
            }
        }
        return res;
    }
};