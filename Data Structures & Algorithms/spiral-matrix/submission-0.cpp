class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int dx[] = {0, 1, 0, -1};
        int dy[] = {1, 0,-1, 0};

        int dir = 0;
        vector<int> result;

        auto IsValid = [&](int a, int b) {
            return a >= 0 && a < matrix.size() && b >= 0 && b < matrix[0].size() && matrix[a][b] != 1000;
        };
        int cur_x = 0, cur_y = 0;
        while(true) {

            int x = cur_x, y = cur_y;
            bool f = false;
            while(IsValid(x, y)) {
                result.push_back(matrix[x][y]);
                matrix[x][y] = 1000;
                cur_x = x;
                cur_y = y;
                x += dx[dir];
                y += dy[dir];
                f  = true;
            }
            if(!f) break;
            dir = (dir + 1) % 4;
            cur_x += dx[dir];
            cur_y += dy[dir];
        }

        return result;
    }
};