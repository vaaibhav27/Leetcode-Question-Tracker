
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        int maxFactor = 0;
        long long minPrice = LLONG_MAX;

        for (auto &it : items) {
            maxFactor = max(maxFactor, it[0]);
            minPrice = min(minPrice, (long long)it[1]);
        }

        vector<int> freq(maxFactor + 1, 0);

        for (auto &it : items) {
            freq[it[0]]++;
        }

        vector<int> gain(maxFactor + 1, 0);

        for (int i = 1; i <= maxFactor; i++) {
            for (int j = i; j <= maxFactor; j += i) {
                gain[i] += freq[j];
            }

            gain[i]--; 
        }

        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        long long ans = 0;
        long long remaining = budget;

        for (auto &it : items) {
            int factor = it[0];
            long long price = it[1];

            if (price >= 2 * minPrice) {
                break;
            }

            long long take = min(
                (long long)gain[factor],
                remaining / price
            );

            ans += take * 2;
            remaining -= take * price;
        }

        ans += remaining / minPrice;

        return (int)ans;
    }
};
