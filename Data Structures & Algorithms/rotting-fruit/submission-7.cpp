class Solution {

public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        int n = grid.size(), m = grid[0].size();
        int mn_to_rot = 0, cnt = 0;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        auto IsValid = [&](int x, int y) -> bool {
          return x >= 0 && x < n && y >= 0 && y < m;
        };
       
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < m;j++) {
                if(grid[i][j] == 2) q.push({i, j}); // rotten 
                else if(grid[i][j] == 1) cnt++;   // not-rotten
           }
        }
        // if no fresh then will take zero minute
        if(cnt == 0) return 0;
        // if their is fresh but no rot then impossbile
        if(q.size() == 0) return -1;
        
        
        while(!q.empty()) {
            int sz = q.size();
            bool f = false;
            while(sz--) {
                auto [stx, sty] = q.front(); q.pop();
                if(grid[stx][sty] == 1){
                    f = true; // new_rot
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
            // if only one rotted inc_count
            if(f) mn_to_rot++;
        }
        // if their is still remaning fresh --> -1 (we couldnot finish all);
        // else return the minutes
        return (cnt > 0) ? -1 :  mn_to_rot;
    }
};
