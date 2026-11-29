class Solution {
public:
    int find(int x, vector<int>& parent) {
        if (parent[x] == x) {
            return x;
        }
        return find(parent[x], parent);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {

        vector<int> parent(n);
        vector<bool> result;
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        for (auto& req : requests) {
            int pu = find(req[0], parent);
            int pv = find(req[1], parent);
            if (pu == pv) {
                result.push_back(true);
                continue;
            }
            bool valid = true;
            for (auto& res : restrictions) {
                int px = find(res[0], parent);
                int py = find(res[1], parent);
                if ((px == pu && py == pv) ||
                    (px == pv && py == pu)) {
                    valid = false;
                    break;
                }
            }
            if (valid) {
                parent[pv] = pu;
            }
            result.push_back(valid);
        }
        return result;
    }
};