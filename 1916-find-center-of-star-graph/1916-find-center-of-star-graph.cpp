class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int> vec(edges.size()+2);
        int size = edges.size();
        for (int i = 0; i < 4; ++i){
            if(++vec[edges[i][0]] == 2) return edges[i][0]; 
            if(++vec[edges[i][1]] == 2) return edges[i][1]; 
        }
        return 0;
    }
};