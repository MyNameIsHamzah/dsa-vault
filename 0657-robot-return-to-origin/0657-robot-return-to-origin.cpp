class Solution {
public:
    bool judgeCircle(string moves) {
        int l = 0, r = 0, u = 0, d = 0;
        for (char c : moves){
            if (c == 'R') r++;
            if (c == 'L') l++;
            if (c == 'U') u++;
            if (c == 'D') d++;
        }
        return (r - l == 0 && u - d == 0);
    }
};