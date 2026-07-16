class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for (const auto& word: strs){
            string key(26,0);
            for (const char letter : word){
                key[letter - 'a']+=1;
            }
            mp[key].push_back(word);
        }
        vector<vector<string>> result;
        result.reserve(mp.size());
        for (auto& [key,value] : mp){
            result.push_back(move(value));
        }
        return result;
    }
};