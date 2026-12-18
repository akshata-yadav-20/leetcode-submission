class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> N(n + 1, 0), C(n + 1, 0);
        for (int i = 0; i < n; i++) {
            N[i + 1] = N[i] + nums[i];
            C[i + 1] = C[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[0] = 0;

        for (int r = 1; r <= n; r++) {
            for (int l = 0; l < r; l++) {
                long long val = dp[l]
                              + N[r] * (C[r] - C[l])
                              + (long long)k * (C[n] - C[l]);
                dp[r] = min(dp[r], val);
            }
        }
        return dp[n];
    }
};