class NumMatrix {
public:
    vector<vector<int>> p;
    NumMatrix(vector<vector<int>>& matrix) {
        int rows = matrix.size(); int cols = matrix[0].size();
        p = vector<vector<int>>(rows+1,vector<int>(cols+1,0));
        for(int r=0; r < rows; ++r){
            for(int c=0; c < cols; ++c){
                p[r+1][c+1] = matrix[r][c] + p[r+1][c] + p[r][c+1] - p[r][c];
            }
        }

    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int res = p[row2+1][col2+1] - p[row1][col2+1] - p[row2+1][col1] + p[row1][col1];
        return res;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */