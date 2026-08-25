class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(); int cols = matrix[0].size();
        int l = 0; int r = rows*cols-1;
        while (l <= r){
            int mp = (l + r) >> 1;
            int row = mp / cols; int col = mp % cols;
            if (target == matrix[row][col]) return true;
            else if (target < matrix[row][col]) r = mp - 1;
            else { l = mp + 1;}
        }
        return false;
    }
};