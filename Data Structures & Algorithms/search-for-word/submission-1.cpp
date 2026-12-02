class Solution {
    int n, m;
    bool isValid(int x, int y) {
        return x >= 0 && x < n && y >= 0 && y < m;
    }
    
    bool can(int x, int y, int i, vector<vector<char>>& board, string word) {
        if(i >= word.size()) return true;

        char old = board[x][y];
        board[x][y] = '#';

        bool c = false;

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int k = 0;k < 4;k++) {
            int xx = x + dx[k];
            int yy = y + dy[k];

            if(isValid(xx, yy) && board[xx][yy] == word[i]) {
                c |= can(xx, yy, i + 1, board, word);
            }
        }

        board[x][y] = old;
        return c;
        

    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        n = board.size();
        m = board[0].size();

        for(int i = 0;i < n;i++) {
            for(int j = 0;j < m;j++) {
                if(board[i][j] == word[0]) 
                  if(can(i, j, 1, board, word)) return true;
            }
        }
        return false;




    }
};
