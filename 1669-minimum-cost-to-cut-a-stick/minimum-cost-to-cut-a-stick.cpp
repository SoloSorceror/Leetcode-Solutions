class Solution {
public:
    int rec(int i, int j, vector<int>& cuts, vector<vector<int>>& dp) {
        if (j == i + 1)
            return 0;

        if (dp[i][j] != -1)
            return dp[i][j];

        int mini = INT_MAX;

        for (int k = i + 1; k < j; k++) {
            int cost =
                cuts[j] - cuts[i] + rec(i, k, cuts, dp) + rec(k, j, cuts, dp);
            mini = min(mini, cost);
        }
        return dp[i][j] = mini;
    }

    int minCost(int n, vector<int>& cuts) {
        cuts.push_back(0);
        cuts.push_back(n);

        sort(cuts.begin(), cuts.end());

        int m = cuts.size();
        vector<vector<int>> dp(m, vector<int>(m, 0));

        for (int i = m - 1; i >= 0; i--) {
            for (int j = i + 1; j <= m - 1; j++) {

                if (j == i + 1) continue;

                int mini = INT_MAX;

                for (int k = i + 1; k < j; k++) {
                    int cost = cuts[j] - cuts[i] + dp[i][k] + dp[k][j];
                    mini = min(mini, cost);
                }
                dp[i][j] = mini;
            }
        }

        return dp[0][m - 1];
    }
};