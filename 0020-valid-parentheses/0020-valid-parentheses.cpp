class Solution {
public:
    bool isValid(string s) {
        if (s.length() % 2 != 0){
            return false;
        }
        stack<char> stk;

        for (auto c : s){
            if(c == '{' || c == '(' ||c == '[' ){
                stk.push(c);
            }
            else{
                if (stk.empty() || (c == '}' && stk.top() != '{') ||(c == ']' && stk.top() != '[') || (c == ')' && stk.top() != '(') ){
                    return false;
                }
                stk.pop();  
                }
            }
            return stk.empty();
        }
};