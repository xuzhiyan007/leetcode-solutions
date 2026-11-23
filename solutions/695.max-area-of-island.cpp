class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), max_area = 0;

        auto dfs = [&](this auto&& dfs, int i, int j) -> int {
            if (i < 0 || i >= m || j < 0 || j >= n || grid[i][j] != 1) {
                return 0;
            }

            int area = 1;
            grid[i][j] = 0;
            area += dfs(i-1, j);
            area += dfs(i, j-1);
            area += dfs(i+1, j);
            area += dfs(i, j+1);

            return area;
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    max_area = max(max_area, dfs(i, j));
                }
            }
        }
        return max_area;
    }
};
