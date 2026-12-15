
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {

                    if(i > 0 && land[i-1][j] == 1)
                        continue;

                    if(j > 0 && land[i][j-1] == 1)
                        continue;

                    int r1 = i;
                    int c1 = j;

                    int r2 = i;
                    int c2 = j;

                    while(c2 + 1 < n && land[i][c2+1] == 1) {
                        c2++;
                    }

                    while(r2 + 1 < m && land[r2+1][j] == 1) {
                        r2++;
                    }

                    ans.push_back({r1, c1, r2, c2});
                }
            }
        }

        return ans;
    }
};
