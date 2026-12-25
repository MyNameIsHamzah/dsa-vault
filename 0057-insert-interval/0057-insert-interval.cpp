class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res;
        for (int i = 0; i < intervals.size(); ++i){
            auto& curr = intervals[i];
            if (curr[1] < newInterval[0]){
                res.push_back(curr);
            }
            else if(curr[0] > newInterval[1]){
                res.push_back(newInterval);
                for (int l = i; l < intervals.size(); ++l){
                    res.push_back(intervals[l]);
                }
                return res;
            }

            else{
                newInterval = {min(curr[0], newInterval[0]), max(curr[1], newInterval[1])};
            }
        }
        res.push_back(newInterval);
        return res;
    }
};
