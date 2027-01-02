class Solution {
public:
    void dfs(int row, int col, vector<vector<char>> &grid, int &cnt) {
        int n = grid.size();
        int m = grid[0].size();
        grid[row][col] = '0';

        int rw[] = {-1, 1, 0, 0};
        int cl[] = {0, 0, -1, 1};

        for(int i = 0; i < 4; i++) {
            int r = rw[i] + row;
            int c = cl[i] + col;

            if(r >= 0 && r < n && c >= 0 && c < m && grid[r][c] == '1') {
                dfs(r, c, grid, cnt);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {
                if(grid[i][j] == '1') {
                    cnt++;
                    dfs(i, j, grid, cnt);
                }
            }
        }
        return cnt;
    }
};