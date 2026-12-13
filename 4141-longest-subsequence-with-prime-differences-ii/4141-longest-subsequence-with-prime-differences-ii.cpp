
class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {

        int n = nums.size();

        int maxDiff = 0;

        for (int x : nums) {
            maxDiff = max(maxDiff, x);
        }

        vector<bool> isPrime(maxDiff + 1, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for (int i = 2; i * i <= maxDiff; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= maxDiff; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        vector<int> zanurevilo = nums;

        vector<int> dp(n, 1);

        int ans = 1;

        for (int i = 0; i < n; i++) {

            for (int j = 0; j < i; j++) {

                int diff = abs(zanurevilo[i] - zanurevilo[j]);

                if (isPrime[diff]) {
                    dp[i] = max(dp[i], dp[j] + 1);
                }
            }

            ans = max(ans, dp[i]);
        }

        return ans;
    }
};
