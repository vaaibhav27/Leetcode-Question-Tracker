class MapSum {
public:
    unordered_map<string, int> mp;

    MapSum() {

    }

    void insert(string key, int val) {
        mp[key] = val;
    }

    int sum(string prefix) {
        int ans = 0;

        for(auto it : mp) {
            string key = it.first;
            int val = it.second;

            if(key.find(prefix) == 0) {
                ans += val;
            }
        }

        return ans;
    }
};