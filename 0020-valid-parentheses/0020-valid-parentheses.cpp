class Solution {
public:
    bool isValid(string s) {
        stack<char> brackets;
        if (s.length() % 2 != 0){
            return false;
        }
        for (auto i{0}; i < s.length(); ++i){
            if (s[i] == '{' || s[i] == '(' || s[i] == '['){
                brackets.push(s[i]);
            }
            else{
                if (brackets.empty()){
                    return false;
                }
                else if (brackets.top() == '{' && s[i] != '}'){
                        return false;
                }
                else if (brackets.top() == '(' && s[i] != ')'){
                        return false;
                }
                else if (brackets.top() == '[' && s[i] != ']'){
                        return false;
                }
                else{
                    brackets.pop();
                }
            }
        }
        return brackets.empty();
    }
};