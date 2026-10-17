class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res;

        for (int i = 0; i < strs[0].length(); ++i){
            char c = strs[0][i];
            int count = 0;
             for (auto& str : strs){
                if(str[i] == c) count++;
             }
             if (count == strs.size()) res += c;
             else break;
        }
        return res;
    }
};