class Solution {
private:

    int solve(vector<int>& cut, int i, int j, vector<vector<int>>& dp) {

        // No cuts remaining
        if (i > j) {
            return 0;
        }

        // Already calculated
        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int ans = INT_MAX;

        // Try every cut as the last cut
        for (int k = i; k <= j; k++) {

            int temp =
                solve(cut, i, k - 1, dp) +
                solve(cut, k + 1, j, dp) +
                (cut[j + 1] - cut[i - 1]);

            ans = min(ans, temp);
        }

        return dp[i][j] = ans;
    }

public:
    int minCost(int n, vector<int>& cuts) {

        // Add boundaries
        cuts.push_back(0);
        cuts.push_back(n);

        // Sort all positions
        sort(cuts.begin(), cuts.end());

        int m = cuts.size();

        // DP table
        vector<vector<int>> dp(
            m + 1,
            vector<int>(m + 1, -1)
        );

        // Actual cuts are from index 1 to m-2
        return solve(cuts, 1, m - 2, dp);
    }
};