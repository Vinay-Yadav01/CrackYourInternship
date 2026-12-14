class Solution {
    int countInvertedPyramids(vector<vector<int>> grid) {
        int res = 0;
        int m = grid.size(), n = grid[0].size();
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n - 1; j++) {
                if (grid[i][j]) {
                    grid[i][j] = min({grid[i - 1][j - 1], grid[i - 1][j],
                                      grid[i - 1][j + 1]}) + 1;
                    res += (grid[i][j] - 1);
                }
            }
        }
        return res;
    }

public:
    int countPyramids(vector<vector<int>>& grid) {
        int result = countInvertedPyramids(grid);
        reverse(grid.begin(), grid.end());
        result += countInvertedPyramids(grid);
        reverse(grid.begin(), grid.end());
        return result;
    }
};