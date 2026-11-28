class Solution {
public:
    vector<int> pondSizes(vector<vector<int>>& land) {
        vector<int> ans;
        int m = land.size(), n = land[0].size();
        auto dfs = [&](this auto&& dfs, int i, int j) -> int {
            if (i < 0 || i >= m || j < 0 || j >= n || land[i][j] != 0) {
                return 0;
            }
            int sum = 1;
            land[i][j] = 1;
            sum += dfs(i-1, j);
            sum += dfs(i, j-1);
            sum += dfs(i+1, j);
            sum += dfs(i, j+1);
            sum += dfs(i+1, j+1);
            sum += dfs(i+1, j-1);
            sum += dfs(i-1, j-1);
            sum += dfs(i-1, j+1);
            return sum;
        };

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 0) {
                    ans.push_back(dfs(i, j));
                }
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};
