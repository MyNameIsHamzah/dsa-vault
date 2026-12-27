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
        // using transactionInfo = tuple<int,bool,string>;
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
                    // int time = info.time;
                    // string city = get<2>(tple);

                    if ((abs(info.time-stoi(data[1])) <= 60 ) && info.city != data[3]){
                        //need to be careful of double counting entries.
                        // cout << "clash when " << data[1] << " " << get<0>(tple) << "\n";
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
                cout << info.id << " ";
                if(info.clash == true || info.amount > 1000)res.push_back(transactions[info.id]);
            }
        }
        return res;
    }
};

/*
psued
name, time, amount, city
we want to store invalid transactions only
    - if amount > 1000
    - if transaction.time <=  prevTransaction.time +60 with same name

approach:
    // store all trasactions per name
    // logic on inserting a new transaction? 
    // map of

*/