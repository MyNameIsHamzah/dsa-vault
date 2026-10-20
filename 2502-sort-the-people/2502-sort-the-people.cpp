class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string> res;
        vector<int> idx(names.size());
        iota(idx.begin(),idx.end(),0);
        sort(idx.begin(),idx.end(),[&heights](int a, int b){return heights[a] > heights[b];});
        for (int n : idx){ res.push_back(names[n]);}
        return res;
    }
};