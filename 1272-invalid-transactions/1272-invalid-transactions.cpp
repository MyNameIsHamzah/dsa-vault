class Solution {
public:

    struct transactionInfo{
        int id;
        int time;
        int amount;
        bool clash;
        string city;
    };

    vector<string> invalidTransactions(vector<string>& transactions) {
        unordered_map<string,vector<transactionInfo>> mp;
        vector<string> res;
        for (int i = 0; i < transactions.size(); ++i){
            auto& transaction = transactions[i];
            stringstream ss(transaction);
            string word;
            vector<string>data;
            bool hadClash = false;

            while (getline(ss, word, ',')){
                data.push_back(word);
            }
      
            if(mp.contains(data[0])){ //check for clash of clans!
                auto& theData = mp[data[0]];
                for (auto& info : theData){
                    if ((abs(info.time-stoi(data[1])) <= 60 ) && info.city != data[3]){
                        info.clash = true;
                        hadClash = true;
                    }
                }
            }
            if (hadClash){
                mp[data[0]].push_back({i, stoi(data[1]), stoi(data[2]), true, data[3]});
            }
            else mp[data[0]].push_back({i, stoi(data[1]), stoi(data[2]), false, data[3]});

        } 
        for (auto& [key,value] : mp){ //string vec(pair(int,tuple))
            for (auto& info : value){
                if(info.clash == true || info.amount > 1000)res.push_back(transactions[info.id]);
            }
        }
        return res;
    }
};

/* pseud
initially tried unordered_map<string,vector<tuple>>
then tried unordered_map<string,vector<pair<int,tuple>>>
then realised i need all the metadata and changed my approach
    - i was pushing only clashes to map
    - decided to push all so needed all data
REALISED I COULD USE A STRUCT
    -unordered_map<string,vector<struct>>
    - history was made


*/