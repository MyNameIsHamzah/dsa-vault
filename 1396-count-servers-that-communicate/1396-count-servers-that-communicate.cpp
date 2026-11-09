class Solution {
public:
    int countServers(vector<vector<int>>& grid) {
        int rows = grid.size();
        int cols = grid[0].size();
        vector<int> rowsArr(rows);
        vector<int> colsArr(cols);

        for (int r = 0; r < rows; ++r){
            for (int c = 0; c < cols; ++c){
                if (grid[r][c] == 1){
                    rowsArr[r]++;
                    colsArr[c]++;
                }
            }
        }
     int count = 0;
        for (int r = 0; r < rows; ++r){
            for (int c = 0; c < cols; ++c){
                if (grid[r][c] == 1 && (rowsArr[r] >= 2|| colsArr[c] >= 2)){
                   count++;
                }
            }
        }
    return count;
    }
};