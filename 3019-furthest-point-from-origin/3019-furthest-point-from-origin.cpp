class Solution {
public:
    int furthestDistanceFromOrigin(string moves) {
        int res = 0;
        int uCount = 0;
        for (char c : moves){
            if (c == '_') {uCount++; continue;}
            if(c == 'L') res--;
            else res++;
        }
        // return (res >= 0) ? res + uCount : res - uCount;
        return (res >= 0) ? res + uCount : abs(res - uCount);

    }
};