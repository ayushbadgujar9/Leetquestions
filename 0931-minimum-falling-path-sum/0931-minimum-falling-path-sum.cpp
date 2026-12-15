class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n + 1, vector<int>(n + 1, 0));

        for (int j = 1; j <= n; j++) {
            dp[1][j] = matrix[0][j - 1];
        }

        for (int i = 2; i <= n; i++) {
            for (int j = 1; j <= n; j++) {
                int up = dp[i - 1][j];
                int left = 1e9;
                int right = 1e9;

                if (j > 1)
                    left = dp[i - 1][j - 1];

                if (j < n)
                    right = dp[i - 1][j + 1];

                dp[i][j] = matrix[i - 1][j - 1] +
                           min(up, min(left, right));
            }
        }

        return *min_element(dp[n].begin() + 1, dp[n].end());
    }
};