class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;
        for (const auto& word: strs){
            array<int,26> arr{};
            for (const char letter : word){
                arr[letter - 'a']+=1;
            }
            string key;
            for (const int i : arr){
                key += to_string(i) + ",";
            }
            mp[key].push_back(word);
        }
        vector<vector<string>> result;
        for (const auto& [key,value] : mp){
            result.push_back(value);
        }
        return result;
    }
};