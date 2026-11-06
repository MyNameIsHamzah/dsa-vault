class Solution {
public:
    int compress(vector<char>& chars) {
        int i = 0;
        int j = 0;
        string s;
        while (j < chars.size()){
            if (chars[j] != chars[i]){
                int diff = j - i;
                s += chars[i];
                if( diff > 1) s += to_string(diff);
                i = j;
            }
            if (j == chars.size() - 1){
                int diff  = j - i + 1;
                s += chars[i];
                if( diff > 1) s += to_string(diff);
            }
            j++;
        }
        cout << s;
        for (int i =0; i < s.size(); ++i){
            chars[i] = s[i];
        }
        chars.resize(s.size());

        return chars.size();
    }
};