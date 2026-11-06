class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0, w = 0;
        string s;
        while (i < chars.size()){
            int j = i;
            while ( j < chars.size() && chars[j] == chars[i]) j++;
            chars[w++] = chars[i];
            if (j - i > 1){
                for (char c : to_string(j-i)){chars[w++] = c;}
            }
            i = j;
        }
        // chars.resize(w);
        return w;
    }
};