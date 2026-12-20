class Solution {
public:
    long long maxScore(vector<vector<int>>& events,
                       vector<vector<int>>& transitionCost,
                       vector<int>& decay) {

        int n = events.size();
        const long long NEG = LLONG_MIN / 2;

        vector<vector<vector<long long>>> dp(
            n, vector<vector<long long>>(
                3, vector<long long>(n + 1, NEG)
            )
        );
        for (int j = 0; j < 3; j++) {
            dp[0][j][1] = events[0][j];
        }

        for (int i = 1; i < n; i++) {

            for (int curr = 0; curr < 3; curr++) {

                for (int prev = 0; prev < 3; prev++) {

                    for (int k = 1; k <= i; k++) {

                        if (dp[i - 1][prev][k] == NEG)
                            continue;

                        if (prev == curr) {

                            dp[i][curr][k + 1] = max(
                                dp[i][curr][k + 1],
                                dp[i - 1][prev][k]
                                + events[i][curr]
                                - 1LL * decay[curr] * (k)
                            );

                        } 
                        else {

                            dp[i][curr][1] = max(
                                dp[i][curr][1],
                                dp[i - 1][prev][k]
                                + events[i][curr]
                                - transitionCost[prev][curr]
                            );

                        }
                    }
                }
            }
        }

        long long ans = NEG;

        for (int s = 0; s < 3; s++) {
            for (int k = 1; k <= n; k++) {
                ans = max(ans, dp[n - 1][s][k]);
            }
        }

        return ans;
    }
};