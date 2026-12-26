class Solution {
public:
    int numRabbits(vector<int>& answers) {

        unordered_map<int,int> mp;

        for(int x : answers) {
            mp[x]++;
        }

        int ans = 0;

        for(auto it : mp) {

            int x = it.first;
            int freq = it.second;

            int g = x + 1;

            int gr = (freq + g - 1) / g;

            ans += gr * g;
        }

        return ans;
    }
};