class Solution {
    int n, m;

    bool is_border(int i, int j, int n, int m) {
        return i == 0 || j == 0 || i == n - 1 || j == m - 1;
    }

    void dfs(int i, int j, vector<vector<char>>& board) {    
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        
        board[i][j] = 'I';
        
        for(int d = 0; d < 4; d++) {
            int ni = i + dx[d];
            int nj = j + dy[d];
            if(ni < 0 || nj < 0 || ni >= n || nj >= m) continue;
            if(board[ni][nj] != 'O') continue;

             dfs(ni, nj, board);
        }

        

    }

public:
    void solve(vector<vector<char>>& board) {
        n = board.size();
        m = board[0].size();
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(is_border(i, j, n, m) && board[i][j] == 'O') {
                    dfs(i, j, board);
                }
            }
        }

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(board[i][j] != 'I') 
                   board[i][j] = 'X';
                else board[i][j] = 'O'; 
            }
        }
    }
};