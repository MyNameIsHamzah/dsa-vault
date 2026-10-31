class Solution {
public:
    struct Comp{
        bool operator()(const vector<int>& a, const vector<int>& b){
            return (a[0]*a[0] + a[1]*a[1]) < (b[0]*b[0] + b[1]*b[1]);
        }
    };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<vector<int>,vector<vector<int>>,Comp> pq;
        for (auto& vec : points){
            pq.push(vec);
            if (pq.size() > k) pq.pop();
        }
        vector<vector<int>> res;
        for (int i = k; i > 0; --i){
            auto v = pq.top(); pq.pop();
            res.push_back(v);
        }
        return res;
    }
};