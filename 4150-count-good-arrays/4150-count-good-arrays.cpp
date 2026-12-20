
class Solution {
public:
    #define ll long long
    ll MOD = 1e9 + 7;

    int countGoodArrays(vector<int>& nums) {
        ll n = nums.size();
        vector<vector<ll>> dp(n + 1, vector<ll>(101, 0));
        for (int j = 1; j <= 100; j++)
            dp[n][j] = 1;
        for (int i = n - 1; i >= 1; i--) {
            for (int prev = 1; prev <= 100; prev++) {
                ll ans = 0;

                if (prev - 1 >= 1 && prev - 1 <= nums[i])
                    ans = (ans + dp[i + 1][prev - 1]) % MOD;

                if (prev <= nums[i])
                    ans = (ans + dp[i + 1][prev]) % MOD;

                if (prev + 1 <= nums[i])
                    ans = (ans + dp[i + 1][prev + 1]) % MOD;

                dp[i][prev] = ans;
            }
        }

        ll ans = 0;

        for (int j = 1; j <= nums[0]; j++)
            ans = (ans + dp[1][j]) % MOD;

        return ans;
    }
};
