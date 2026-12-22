class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> stk;
        vector<int> res(temperatures.size());
        for (int i = 0; i < temperatures.size(); ++i){
            while (!stk.empty() && temperatures[i] > stk.top().second){
                auto top = stk.top(); stk.pop();
                auto diff = i - top.first;
                res[top.first] = diff;
            }
            stk.push({i, temperatures[i]});
        }
        return res;
    }
};