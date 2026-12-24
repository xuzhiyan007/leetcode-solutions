class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        // int DIRECTIONS[4][2] = {{-1, 0}, {0, -1}, {0, 1}, {1, 0}};
        int m = grid.size(), n = grid[0].size();
        queue<pair<int, int>> q;
        int fresh = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) fresh++;
                if (grid[i][j] == 2) {
                    q.emplace(i, j);
                }
            }
        }

        int round = 0;

        while (fresh > 0 && !q.empty()) {
            round++;
            for (int t = q.size(); t--; ) {
                auto orange = q.front();
                q.pop();
                int x = orange.first, y = orange.second;

                if (x - 1 >= 0 && grid[x-1][y] == 1) {
                    grid[x-1][y] = 2;
                    fresh--;
                    q.emplace(x-1, y);
                }

                if (y + 1 < n && grid[x][y+1] == 1) {
                    grid[x][y+1] = 2;
                    fresh--;
                    q.emplace(x, y+1);
                }
                
                if (x + 1 < m && grid[x+1][y] == 1) {
                    grid[x+1][y] = 2;
                    fresh--;
                    q.emplace(x+1, y);
                }

                if (y - 1 >= 0 && grid[x][y - 1] == 1) {
                    grid[x][y-1] = 2;
                    fresh--;
                    q.emplace(x, y-1);
                }
            }
        }
        return fresh == 0 ? round : -1;
    }
};
