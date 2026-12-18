
class Solution {
public:
    struct Line {
        long long m, b;

        long long get(long long x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m)
             >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums,
                          vector<int>& cost, int k) {

        int n = nums.size();

        vector<long long> P(n + 1, 0), Q(n + 1, 0);

        for (int i = 0; i < n; i++) {
            P[i + 1] = P[i] + nums[i];
            Q[i + 1] = Q[i] + cost[i];
        }

        const long long INF = 4e18;

        vector<long long> prev(n + 1, INF);
        vector<long long> curr(n + 1, INF);

        prev[0] = 0;

        long long ans = INF;

        for (int g = 1; g <= n; g++) {

            fill(curr.begin(), curr.end(), INF);

            deque<Line> dq;

            for (int i = g; i <= n; i++) {

                int j = i - 1;

                if (prev[j] != INF) {

                    Line nw = {-Q[j], prev[j]};

                    while (dq.size() >= 2 &&
                           bad(dq[dq.size()-2],
                               dq.back(), nw)) {
                        dq.pop_back();
                    }

                    dq.push_back(nw);
                }

                long long x = P[i] + 1LL * k * g;

                while (dq.size() >= 2 &&
                       dq[1].get(x) <= dq[0].get(x)) {
                    dq.pop_front();
                }

                if (!dq.empty()) {
                    curr[i] = x * Q[i] + dq.front().get(x);
                }
            }

            ans = min(ans, curr[n]);

            prev = curr;
        }

        return ans;
    }
};
