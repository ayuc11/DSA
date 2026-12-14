class Solution {
private:
    int count(vector<vector<int>> grid) {
        int m = grid.size();
        int n = grid[0].size();
        int ans = 0;

        for (int r = m - 2; r >= 0; --r) {
            for (int c = 1; c < n - 1; ++c) {
                if (grid[r][c] == 1 && grid[r + 1][c] > 0) {
                    grid[r][c] = 1 + min({grid[r + 1][c - 1], grid[r + 1][c], grid[r + 1][c + 1]});
                    ans += grid[r][c] - 1;
                }
            }
        }
        return ans;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int total = count(grid);
        reverse(grid.begin(), grid.end());
        total += count(grid);
        return total;
    }
};