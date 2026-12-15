class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> result;

        for (int r1 = 0; r1 < m; ++r1) {
            for (int c1 = 0; c1 < n; ++c1) {
                if (land[r1][c1] == 1) {
                    int r2 = r1;
                    int c2 = c1;

                    while (r2 + 1 < m && land[r2 + 1][c1] == 1) {
                        ++r2;
                    }
                    while (c2 + 1 < n && land[r1][c2 + 1] == 1) {
                        ++c2;
                    }

                    for (int r = r1; r <= r2; ++r) {
                        for (int c = c1; c <= c2; ++c) {
                            land[r][c] = 0;
                        }
                    }

                    result.push_back({r1, c1, r2, c2});
                }
            }
        }

        return result;
    }
};