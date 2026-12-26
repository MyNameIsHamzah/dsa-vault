class Solution {
public:
    vector<vector<int>> queensAttacktheKing(vector<vector<int>>& queens, vector<int>& king) {
        int rows = 8; int cols = 8;
        vector<pair<int,int>> directions{{0,1}, {0,-1}, {-1,0}, {1,0}, {-1,-1}, {-1,1}, {1,-1}, {1,1}};
        vector<vector<int>> res;
        for (auto& dir : directions){
             int kingsRow = king[0]; int kingsCol = king[1];
            while (kingsRow < 8 && kingsRow >= 0 && kingsCol < 8 && kingsCol >= 0){
                 kingsCol += dir.first;
                kingsRow += dir.second;
                bool found = false;
                for (auto& queen : queens){
                    if (queen[0] == kingsRow && queen[1] == kingsCol){
                        res.push_back(queen);
                        found = true;
                        break;
                    }       
                }
                if (found == true) break;
            }
        }
        return res;
    }
};


        //calculate which rows/cols/diags can hit king
            // the same row
            // the same col
            // diagonals ((+1,+1), (-1,-1), (-1,+1), (1,-1))
            // only the closest queen on each dimension can hit the king, ones behind cannot
            // if not in any of these dims then not pssible