class Solution {
    // int sum = 0;
    vector<int> memo;

    int dfs(int i, vector<int>& cost) {
        if (i <= 1) {
            return 0;
        }

        int& res = memo[i];
        if (res != -1) {
            return res;
        } 

        res = min(dfs(i - 2, cost) + cost[i - 2],dfs(i - 1, cost) + cost[i - 1]);
        return res;     
    }

public:
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        memo.resize(n + 1, -1);
        return dfs(n, cost);
    }
};
