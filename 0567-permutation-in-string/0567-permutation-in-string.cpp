class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.length() > s2.length()) return false;
        array<int,26> s1Arr{0};
        array<int,26> s2Arr{0};
        for (int i=0; i < s1.length(); ++i){
            s1Arr[s1[i]-'a']++;
            s2Arr[s2[i]-'a']++;
        }
        int matches=0;
        for (int i = 0; i < 26; ++i){
            if (s1Arr[i] == s2Arr[i]) matches++;
        }
        int l = 0;
        for (int r = s1.length(); r < s2.length(); ++r){
            if (matches == 26) return true;
            int index = s2[r] -'a';
            s2Arr[index]++;
            if (s1Arr[index] == s2Arr[index]) matches++;
            else if (s1Arr[index] + 1 == s2Arr[index]) matches--;

            index = s2[l] -'a';
            s2Arr[index]--;
            if (s1Arr[index] == s2Arr[index]) matches++;
            else if (s1Arr[index] - 1 == s2Arr[index]) matches--;
            l++;             
        }
        return matches == 26;
    }
};