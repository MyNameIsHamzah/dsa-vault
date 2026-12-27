class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);
        for (int i = 1; i < intervals.size(); ++i){
            auto& currInterval = intervals[i];
            auto& prevInterval = res[res.size()-1];
            if (currInterval[0] > prevInterval[1]){
                res.push_back(currInterval);
            }
            else {
                res[res.size()-1][1] = max(currInterval[1], prevInterval[1]);
            }
        }
        return res;
    }
};

/* pseud
sorted by start time now. still can be overlaps.
push intervals 0 into res;
for loop over intervals starting at i = 1 (ignoring one in res)
similar logic to insert intervals


*/ 