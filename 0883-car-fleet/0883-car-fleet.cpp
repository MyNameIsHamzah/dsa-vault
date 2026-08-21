class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> pairs(position.size());
        for (int i = 0; i < position.size(); ++i){pairs[i] = {position[i],speed[i]};}
        std::sort(pairs.rbegin(),pairs.rend());
        stack<double>stk;
        for (auto& p : pairs){
            double time = (double)(target - p.first) / p.second;
            if (stk.empty() || time > stk.top()){
                stk.push(time);
            }
        }
        return stk.size();
    }
};