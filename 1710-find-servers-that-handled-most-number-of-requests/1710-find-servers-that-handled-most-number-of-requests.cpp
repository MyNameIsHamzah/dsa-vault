class Solution {
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq; //pair : arrival+load, id
        set<int> s;
        for (int i = 0; i < k; ++i){
            s.insert(i);
        }
        vector<int>res(k);
        int maxCount = 0;
        for (int i = 0; i < arrival.size(); ++i){
            while(!pq.empty() && arrival[i] >= pq.top().first){
                    auto top = pq.top(); pq.pop();
                    s.insert(top.second);
            }
            if (s.empty()) continue;
            auto gS = s.lower_bound(i%k);
            if(gS == s.end()){
                gS = s.begin();
            }
            pq.push({arrival[i]+load[i],*gS});
            res[*gS]++;
            maxCount = max(maxCount, res[*gS]);
                        s.erase(gS);

        }
        vector<int> finalRes;
        for (int i = 0; i < res.size(); ++i){
            if(res[i] == maxCount)
                finalRes.push_back(i);
        }
        return finalRes;
    }
};