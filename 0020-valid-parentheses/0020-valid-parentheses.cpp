class Solution {
public:
    bool isValid(string s) {
        if (s.length()%2 !=0){
            return false;
        }
       
        stack<char> bracket_stack;
        unordered_map<char,char> bracket_map {{'(',')'},{'[',']'}, {'{','}'}};

        for (size_t i{0}; i < s.length(); ++i){
            if (bracket_map.count(s[i])){
                bracket_stack.push(s[i]);
            }
            else{
                if(bracket_stack.empty() || s[i] != bracket_map[bracket_stack.top()]){
                return false;
                }
                else{
                    bracket_stack.pop();
                }
            }
        }
        return bracket_stack.empty();
    }
};