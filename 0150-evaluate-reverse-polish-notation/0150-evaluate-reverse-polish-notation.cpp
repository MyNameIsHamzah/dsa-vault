class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        for (auto& s : tokens){
            if (s == "+" || s == "-" || s == "*" || s == "/"){
                auto first = stk.top(); stk.pop();
                auto second = stk.top(); stk.pop();            
            if (s == "+") stk.push(first+second);
            else if (s == "*") stk.push(first*second);
            else if (s == "-") stk.push(second-first);
            else if (s == "/") stk.push(second/first);
            }
            else {
            int val = 0;
            bool isNeg = s[0] == '-';
            int i = isNeg ? 1 : 0;
            for (; i < s.length(); ++i){
                val = (val * 10) + s[i] - '0';
            }
            stk.push(isNeg ? -val : val);
            }
        }
        return stk.top();
    }
};