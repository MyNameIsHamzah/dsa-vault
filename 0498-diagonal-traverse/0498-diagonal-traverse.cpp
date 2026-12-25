class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int rows = mat.size(); int cols = mat[0].size();
        vector<vector<int>> diags(cols+rows-1);
        vector<int> res;
        for (int r = 0; r < rows; ++r){
            for (int c = 0; c < cols; ++c){
                int currDiag = r + c;
                diags[currDiag].push_back(mat[r][c]);
            }
        }

        for (auto diagonal : diags){
            for (int n : diagonal){
                cout << n << " ";
            }
            cout << "\n";
        }
        for (int i = 0; i < diags.size(); ++i){
            if (i % 2 == 0){
      
                     for (int l = diags[i].size()-1; l >= 0; --l){
                    res.push_back(diags[i][l]);
                }
                // cout << i << " ";
            }
            else{
                     for (int n : diags[i]){
                    res.push_back(n);
                }
            }
        }
        return res;
    }
};