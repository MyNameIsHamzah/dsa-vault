class Solution {
public:
    bool isValid(string s) {
        if (s.length() % 2 != 0) return false;
        stack<char> stk;
        for (char c : s){
            if (c == '('){
                stk.push(')');
            }
            else if (c == '{'){
                stk.push('}');
            }
            else if (c == '['){
                stk.push(']');
            }
            else{
                if (stk.empty() || c != stk.top()) return false;
                stk.pop();
            }
        }
        return stk.empty();
    }
};