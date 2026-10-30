class Solution {
public:
    struct Comparator{
        bool operator()(const vector<int>& a, const vector<int>& b){
            return sqrt(a[0] * a[0] + a[1] * a[1]) < sqrt(b[0] * b[0] + b[1] * b[1]);
        }
    };
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> res;
        priority_queue<vector<int>,vector<vector<int>>,Comparator> pq;
        for (const auto& vec : points){
            pq.push(vec);
            if (pq.size() > k) pq.pop();
        }
        for (int i = k; i > 0; --i){
            auto v = pq.top(); pq.pop();
            res.push_back(v);
        }
        return res;
    }
};