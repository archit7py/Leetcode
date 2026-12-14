class Solution {
public:

    bool valid(int x, int y, int n, int m) {
        if(x < 0 || y < 0 || x >= n || y >= m) {
            return false;
        }
        return true;
    }

    int dfs(vector<vector<int>>& a, vector<vector<int>>& dp,
            int i, int j, int n, int m) {

        if(!valid(i, j, n, m) || a[i][j] == 0) {
            return 0;
        }

        if(dp[i][j] != -1)
            return dp[i][j];

        int left = dfs(a, dp, i+1, j-1, n, m);
        int down = dfs(a, dp, i+1, j, n, m);
        int right = dfs(a, dp, i+1, j+1, n, m);

        return dp[i][j] = 1 + min({left, down, right});
    }

    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        int ans = 0;

        // Top-down
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                int h = dfs(grid, dp, i, j, n, m);
                ans += max(0, h-1);
            }
        }

        // Bottom-up
        reverse(grid.begin(), grid.end());

        dp.assign(n, vector<int>(m, -1));

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                int h = dfs(grid, dp, i, j, n, m);
                ans += max(0, h-1);
            }
        }

        return ans;
    }
};