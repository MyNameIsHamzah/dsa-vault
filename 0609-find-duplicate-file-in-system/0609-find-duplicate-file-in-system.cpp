class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {
        unordered_map<string,vector<string>> mp; //key: content || value : dir_filename 
        for (auto& path : paths){
            stringstream ss(path);
            string word;
            string currentDir;            
            while (getline(ss, word, ' ')) {
                 string filename;
                string content;
                if(word.contains('.')){
                    auto it = word.find('(');
                    auto it2 = word.find(')');

                    filename = word.substr(0, it);
                    content = word.substr(it, it2);
                    string val = currentDir + '/' + filename;
                    cout << val <<"\n";
                    cout << content <<"\n";

                    mp[content].push_back(val);
                }
                else{
                    currentDir = word;
                    cout << currentDir << "\n";
                }
            }
            
        }
        vector<vector<string>> res;
        for (auto& [key, value] : mp){
            // cout << key << ": ";
            if(value.size() > 1) res.push_back(value);
            //    cout << key << "\n";
            // for (auto val : value){
            //     cout << val << " ";
            // }
        }
        return res;
    }
};