
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {

        int total = 1 << n;

        vector<int> prereq(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            prereq[v] |= (1 << u);
        }

        vector<long long> dp(total, LLONG_MIN);

        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {

            if (dp[mask] == LLONG_MIN) {
                continue;
            }

            int position = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; i++) {

                if (mask & (1 << i)) {
                    continue;
                }

                if ((prereq[i] & mask) != prereq[i]) {
                    continue;
                }

                int newMask = mask | (1 << i);

                long long profit =
                    dp[mask] + 1LL * score[i] * position;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[total - 1];
    }
};
