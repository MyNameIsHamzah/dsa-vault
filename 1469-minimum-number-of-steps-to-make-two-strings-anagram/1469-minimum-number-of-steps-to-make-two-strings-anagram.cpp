class Solution {
public:
    int minSteps(string s, string t) {
        array<int,26> sArr;
        int res = 0;
        for (char c : s){
            sArr[c-'a']++;
        }
        for (char c : t){
            if(sArr[c-'a'] > 0) sArr[c-'a']--;
            else res++; 
        }
        return res;
    }
};