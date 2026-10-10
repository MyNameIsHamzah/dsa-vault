class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int rows = grid.size();
        int cols = grid[0].size();
        int fresh = 0; int time = 0;
        for (int r=0; r < rows; ++r){
            for (int c=0; c < cols; ++c){
                if(grid[r][c] == 1) fresh++;
                if(grid[r][c] == 2) q.push({r,c});
            }
        }
        vector<pair<int,int>> directions{{0,1},{0,-1},{1,0},{-1,0}};
        while(!q.empty() && fresh > 0){
            int n = q.size();
            for (int i =0; i < n; ++i){
                auto vertex = q.front(); q.pop();
                for (auto& dir : directions){
                auto row = vertex.first + dir.first;
                auto col = vertex.second + dir.second;
                    if (row >= 0 && col >= 0 && row < grid.size() && col < grid[0].size() && grid[row][col] == 1){
                        fresh--;
                        grid[row][col] = 2;
                        q.push({row,col});
                    }
                }
            }
            time++;
        }  
        return fresh == 0 ? time : -1;        
    }
};