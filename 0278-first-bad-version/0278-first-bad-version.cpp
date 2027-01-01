// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        size_t l = 0;
        size_t r = n-1;
        while (l <= r && n > 1){
            size_t mp = (l+r) >> 1;
            bool next = isBadVersion(mp+1);
            bool curr = isBadVersion(mp);
            bool prev = isBadVersion(mp-1);
            if (curr == true && prev == false) return mp;
            else if (curr == true && prev == true){
                r = mp-1;
            }
            else{
                if (next == true) return mp+1;
                l = mp + 1;
            }
        }
        return 1;
    }
};