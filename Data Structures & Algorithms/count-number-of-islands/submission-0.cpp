class Solution {
    bool IsValid(int i, int j , int n, int m) {
        return  i >= 0 && i < n && j >= 0 && j < m;
    }
    void dfs(int i, int j, vector<vector<char>>& grid) {
        grid[i][j] = '0';

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int k = 0;k < 4;k++) {
            int x = i + dx[k];
            int y = j + dy[k];

            if(IsValid(x, y, grid.size(), grid[0].size()) && grid[x][y] == '1') {
                dfs(x, y, grid);
            }
        }

    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int cnt = 0;
        int n = grid.size();
        int m = grid[0].size();
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < m;j++) {
                if(grid[i][j] == '1') {
                     dfs(i, j, grid);
                     cnt++;
                }   
            }
        }
        return cnt;
    }
};
