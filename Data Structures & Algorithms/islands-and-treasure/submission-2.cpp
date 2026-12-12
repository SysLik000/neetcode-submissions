// BFS
class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<pair<int, int>> q;
        for(size_t i = 0; i < grid.size(); ++i){
            for(size_t j = 0; j < grid[i].size(); ++j){
                if (grid[i][j] == 0)
                    q.emplace(i, j);
            }
        }

        array<pair<int, int>, 4> directions ={{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} }};
        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();
            for(auto d: directions){
                auto [rd, cd] = d;
                int nr = r + rd,
                    nc = c + cd;
                if (nr < 0 || nr >= grid.size() || nc < 0 || nc >= grid[0].size() || grid[nr][nc] != INT_MAX)
                    continue;
                
                grid[nr][nc] = grid[r][c] + 1;
                q.emplace(nr, nc);
            }
        }
    }
};
