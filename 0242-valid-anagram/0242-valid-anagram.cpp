class Solution {
public:
    bool isAnagram(std::string_view s, std::string_view t) {
        std::array<int,26> s_array {};
        std::array<int,26> t_array {};

        for (int i{0}; i < s.length(); ++i){
            s_array[s[i]-'a'] += 1;
        }

        for (int i{0}; i < t.length(); ++i){
            t_array[t[i]-'a'] += 1;
        }

        if (s_array == t_array){
            return true;
        }
        
        return false;
        };
    
};