class Solution {
public:
    int findMaxFish(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), maxi = 0;

        auto dfs = [&](this auto&& dfs, int i, int j) -> int {
            if (i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0) {
                return 0;
            }
            
            int sum = grid[i][j];
            grid[i][j] = 0;
            sum += dfs(i-1, j);
            sum += dfs(i+1, j);
            sum += dfs(i, j-1);
            sum += dfs(i, j+1);

            return sum;
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 0) {
                    maxi = max(maxi, dfs(i, j));
                }
            }
        }
        return maxi;
    }
};
