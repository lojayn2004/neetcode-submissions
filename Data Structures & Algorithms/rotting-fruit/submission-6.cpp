class Solution {

public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int n = grid.size();
        int m = grid[0].size();
        int mn_to_rot = 0;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};
        int cnt = 0;
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < m;j++) {
               // cout << "dkdakskds: " << grid[i][j] << endl;
                if(grid[i][j] == 2) q.push({i, j});
                else if(grid[i][j] == 1) cnt++;
           }
        }
        //cout << "wkek: " << q.size() <<  " " << cnt << endl;
        if(cnt == 0) return 0;
        if(q.size() == 0) return -1;
        
        auto IsValid = [&](int x, int y) -> bool {
          return x >= 0 && x < n && y >= 0 && y < m;
        };
        while(!q.empty()) {
            int sz = q.size();
            cout << sz << endl;
            bool f = false;
            while(sz--) {
                auto [stx, sty] = q.front(); q.pop();
                if(grid[stx][sty] == 1){
                    f = true;
                    cnt--;
                } 
                grid[stx][sty] = -1;
                
              
                for(int k = 0;k < 4;k++) {
                    int i = stx + dx[k];
                    int j = sty + dy[k];
                    if(IsValid(i, j) && grid[i][j] == 1) {
                        q.push({i, j});
                    }
                }

            }
            if(f) mn_to_rot++;
        }
        return (cnt > 0) ? -1 :  mn_to_rot;
    }
};
