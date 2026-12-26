class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans;

        for(int i = 0; i < s.size(); i++) {
            int mini = INT_MAX;

            for(int j = 0; j < s.size(); j++) {
                if(s[j] == c) {
                    int dist = abs(i - j);
                    mini = min(mini, dist);
                }
            }

            ans.push_back(mini);
        }

        return ans;
    }
};