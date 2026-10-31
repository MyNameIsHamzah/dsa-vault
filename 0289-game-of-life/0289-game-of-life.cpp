class Solution {
 public:
  vector<pair<int, int>> directions {
    {1, 0}, {-1, 0}, {0, 1}, {0, -1}, {-1, -1}, {1, -1}, {1, 1}, { -1, 1 }
  };
  void gameOfLife(vector<vector<int>>& board) {
    int rows = board.size();
    int cols = board[0].size();
    for (int r = 0; r < rows; ++r) {
      for (int c = 0; c < cols; ++c) {
        int countLive = 0;
        for (auto& dir : directions) {
          int transformedRow = r + dir.first;
          int transformedCol = c + dir.second;
          if (transformedRow < 0 || transformedCol < 0 ||
              transformedRow >= board.size() ||
              transformedCol >= board[0].size())
            continue;
          if (board[transformedRow][transformedCol] == 1 || board[transformedRow][transformedCol] == 2 ) countLive++;
        }
        if (countLive < 2 && board[r][c] == 1) board[r][c] = 2;
        if ((board[r][c] == 0) && countLive == 3) board[r][c] = 3;
        if(board[r][c] == 1 && countLive > 3) board[r][c] = 2;
      }
    }

    for (int r = 0; r < rows; ++r) {
      for (int c = 0; c < cols; ++c) {
            if (board[r][c] == 2) board[r][c] = 0;
            if (board[r][c] == 3) board[r][c] = 1;

      }
    }
  }
};