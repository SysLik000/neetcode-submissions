// DFS
class Solution {
private:
    void path(size_t r, size_t c, int step, vector<vector<int>>& grid, vector<vector<bool>>& visited){
        if (r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] == -1 || visited[r][c])
            return;
        if (grid[r][c] > 0)
            grid[r][c] = min(step, grid[r][c]);
        
        visited[r][c] = true;
        path(r + 1, c, step + 1, grid, visited);
        path(r - 1, c, step + 1, grid, visited);
        path(r, c + 1, step + 1, grid, visited);
        path(r, c - 1, step + 1, grid, visited);
        visited[r][c] = false;
    }
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        vector<vector<bool>> visited(grid.size(),vector<bool>(grid[0].size(), false));
        for(size_t i = 0; i < grid.size(); ++i){
            for(size_t j = 0; j < grid[i].size(); ++j){
                if (grid[i][j] == 0) {
                    path(i, j, 0, grid, visited);
                }
            }
        }
    }
};
