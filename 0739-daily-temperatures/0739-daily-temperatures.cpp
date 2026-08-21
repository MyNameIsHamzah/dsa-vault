class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> res(temperatures.size());
        stack<pair<int,int>> stk;
        for (int i = 0; i < temperatures.size(); ++i){
            while (!stk.empty() && temperatures[i] > stk.top().first){
                auto top = stk.top(); stk.pop();
                int diff = i - top.second;
                res[top.second] = diff;
            }
            stk.push({temperatures[i],i});
        }
        return res;
    }
};