class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& boxGrid) {
        int rows = boxGrid.size();
        int cols = boxGrid[0].size();
        vector<vector<char>> res(cols,vector<char>(rows));
        for (int r = 0; r < rows; ++r){
            int empty_slot = cols - 1;
            for (int c = empty_slot; c >= 0; --c){
                if (boxGrid[r][c] == '*') empty_slot = c - 1;
                if (boxGrid[r][c] == '#') {
                    swap(boxGrid[r][c],boxGrid[r][empty_slot]);
                    empty_slot--;
                }
            }
        }

        for (int r = 0; r < rows; ++r){
            for (int c = 0; c < cols; ++c){
                res[c][rows-1-r] = boxGrid[r][c];
            }
        }

        return res;
    }
};