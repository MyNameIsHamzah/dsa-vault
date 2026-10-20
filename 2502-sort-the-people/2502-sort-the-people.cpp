class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        vector<string> res;
        vector<pair<int,string>> heightName;
        for (int i = 0; i < names.size(); ++i){
            heightName.emplace_back(heights[i],names[i]);
        }
        sort(heightName.begin(),heightName.end(),[](pair<int,string>& a,pair<int,string>& b){return a.first > b.first;});
        for (int i =0; i < heightName.size(); ++i){
            res.push_back(heightName[i].second);
        }
        return res;
    }
};