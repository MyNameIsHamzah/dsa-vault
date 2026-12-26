class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        array<bool,101> arr{};
        for (int bulb : bulbs){
            arr[bulb] = !(arr[bulb]);
        }
        vector<int> res;
        for (int i =1; i < 101; ++i){
            if (arr[i]) res.emplace_back(i);
        }
        return res;
    }
};