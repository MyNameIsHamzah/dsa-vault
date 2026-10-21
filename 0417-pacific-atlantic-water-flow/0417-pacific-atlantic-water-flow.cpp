class Solution {
public:
    vector<pair<int,int>> directions {{0,1},{0,-1},{1,0},{-1,0}};
    void dfs(vector<vector<int>>& heights, vector<vector<bool>>& ocean, int r, int c){
        ocean[r][c] = true;
        for (auto& dir : directions){
            int nr = r + dir.first; int nc = c + dir.second;
            if(nr < 0 || nc < 0 || nr >= heights.size() || nc >= heights[0].size() || ocean[nr][nc] || heights[nr][nc] < heights[r][c]) continue;
            dfs(heights,ocean,nr,nc);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> res;
        int rows = heights.size(); int cols = heights[0].size();
        vector<vector<bool>> pac(rows, vector<bool>(cols, false));
        vector<vector<bool>> atl(rows, vector<bool>(cols, false));
        for (int r = 0; r < rows; ++r){
            dfs(heights, pac, r, 0);
            dfs(heights, atl, r, cols-1);
        }
        for (int c = 0; c < cols; ++c){
            dfs(heights,pac,0, c);
            dfs(heights,atl,rows-1, c);
        }
        for (int r = 0; r < rows; ++r){
            for (int c = 0; c < cols; ++c){
                if (pac[r][c] && atl[r][c]) res.push_back({r,c});
            }
        }
        return res;
    }
};