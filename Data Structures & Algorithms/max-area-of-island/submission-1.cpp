class Solution {
private:
    int getArea(size_t r, size_t c, vector<vector<int>>& grid){
        if (r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] != 1)
            return 0;

        grid[r][c] = -1;
        int res = 1;
        res += getArea(r - 1, c, grid);
        res += getArea(r + 1, c, grid);
        res += getArea(r, c - 1, grid);
        res += getArea(r, c + 1, grid);
        return res;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int res = 0;
        for(size_t i = 0; i < grid.size(); ++i){
            for(size_t j = 0; j < grid[i].size(); ++j){
                if (grid[i][j] == 1){
                    res = std::max(res, getArea(i, j, grid));
                }
            }
        }
        return res;
    }
};
