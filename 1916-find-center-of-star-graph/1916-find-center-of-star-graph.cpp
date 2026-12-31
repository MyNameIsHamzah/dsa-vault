class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        vector<int> vec(edges.size()+2);
        int size = edges.size();
        for (int i = 0; i < size; ++i){
            if(++vec[edges[i][0]] == size) return edges[i][0]; 
            if(++vec[edges[i][1]] == size) return edges[i][1]; 

        }
        // for(int i =){
        //     if (value == edges.size()) return key;
        // }
        return 0;
    }
};