class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> arr(100,false);
        for (int bulb : bulbs){
            arr[bulb] = !(arr[bulb]);
        }
        vector<int> res;
        for (int i =0; i <= 100; ++i){
            if (arr[i]) res.push_back(i);
        }
        return res;
    }
};