class Solution {
public:
    bool isAnagram(string_view s, string_view t) {
        array<int, 26> sArr{};
        array<int, 26> tArr{};
        for (size_t i{0}; i < s.length(); ++i){
            sArr[s[i]-'a'] +=1;
        }
        for (size_t i{0}; i < t.length(); ++i){
            tArr[t[i]-'a'] +=1;
        }

        return tArr == sArr;
    }
};