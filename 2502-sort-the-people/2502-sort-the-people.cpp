class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string> res;
        vector<int> idx(heights.size());
        iota(idx.begin(),idx.end(),0);
        sort(idx.begin(),idx.end(),[&heights](const int& a, const int& b){return heights[a] > heights[b];});
        for (int n : idx) {res.push_back(names[n]);}
        return res;
    }
};