class Solution {
public:
    int stoneGameV(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++)
            prefix[i + 1] = prefix[i] + stoneValue[i];

        auto rangeSum = [&](int i, int j) {
            return prefix[j + 1] - prefix[i];
        };

        // dp[i][j] = best score obtainable from subarray [i, j]
        vector<vector<int>> dp(n, vector<int>(n, 0));

        for (int length = 2; length <= n; length++) {
            for (int i = 0; i + length - 1 < n; i++) {
                int j = i + length - 1;
                int best = 0;
                for (int k = i; k < j; k++) {
                    int left = rangeSum(i, k);
                    int right = rangeSum(k + 1, j);
                    if (left < right) {
                        best = max(best, left + dp[i][k]);
                    } else if (left > right) {
                        best = max(best, right + dp[k + 1][j]);
                    } else {
                        best = max(best, left + max(dp[i][k], dp[k + 1][j]));
                    }
                }
                dp[i][j] = best;
            }
        }

        return dp[0][n - 1];
    }
};
