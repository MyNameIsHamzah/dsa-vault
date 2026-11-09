class Solution {
public:
    // struct Comparator {
    //     bool operator()()
    // };
    //end time : id
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
        set<int> idle;
        int maxCount = 0;
        vector<int> res(k, 0);
        for (int i = 0; i < k; ++i){
            idle.insert(i);
        }
        for (int i = 0; i < arrival.size(); ++i){
            while (!pq.empty() && pq.top().first <= arrival[i]){
                auto top = pq.top();
                pq.pop();
                idle.insert(top.second);
            }
            auto it = idle.lower_bound(i%k);
            if (it == idle.end()){
                it  = idle.begin();
            }
            if (idle.empty()) continue;
            
            pq.push({arrival[i]+load[i], *it});
            cout << *it << "\n";
            res[*it]++;
            maxCount = max(res[*it], maxCount);
            idle.erase(*it);
        }
        vector<int>finalRes;
        for (int i=0; i < res.size(); ++i){
            if (res[i] == maxCount) finalRes.push_back(i);
        }
        return finalRes;
    }
};