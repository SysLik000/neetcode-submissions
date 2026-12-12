class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q, cq;
        int fresh = 0;
        for(size_t i = 0; i < grid.size(); ++i){
            for(size_t j = 0; j < grid[i].size(); ++j){
                if (grid[i][j] == 2)
                    q.emplace(i, j);
                else if (grid[i][j] == 1){
                    fresh++;
                }
            }
        }

        constexpr array<pair<int, int>, 4> directions ={{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} }};
        int minutes = 0;
        while (fresh && !q.empty()){
            std::swap(q, cq);
            while(!cq.empty()){
                auto [r, c] = cq.front();
                cq.pop();
                int old_fresh = fresh;
                for(auto &[rd, cd]: directions){
                    int nr = r + rd,
                        nc = c + cd;
                    if (nr < 0 || nr >= grid.size() || nc < 0 || nc >= grid[0].size() || grid[nr][nc] != 1)
                        continue;
                    
                    fresh--;
                    grid[nr][nc] = 2;
                    q.emplace(nr, nc);
                }
            }
            minutes++;
        }
        return fresh ? -1 : minutes;
    }
};
