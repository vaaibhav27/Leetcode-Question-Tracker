class Solution {
public:
    long long appealSum(string s) {

        int n = s.length();

        vector<int> last(26, -1);

        long long ans = 0;

        for(int i = 0; i < n; i++) {

            int index = s[i] - 'a';

            int prev = last[index];

            int left = i - prev;
            int right = n - i;

            ans += 1LL * left * right;

            last[index] = i;
        }

        return ans;
    }
};