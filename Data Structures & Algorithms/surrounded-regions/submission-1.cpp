class Solution {
private:
    int rows, cols;
    static constexpr array<pair<int, int>, 4> directions = {{ {0, 1}, {0, -1}, {1, 0}, {-1, 0} }};
public:
    void solve(vector<vector<char>>& board) {
        if (board.empty())
            return;
        rows = static_cast<int>(board.size());
        cols = static_cast<int>(board[0].size());

        queue<pair<int,int>> q;
        set<int> unique = {0, cols - 1};
        for(int r = 0; r < rows; ++r){
            for(auto& c: unique){
                if (board[r][c] == 'O')
                    q.emplace(r, c);
            }
        }
        unique = {0, rows - 1};
        for(int c = 0; c < cols; ++c){
            for(auto& r: unique){
                if (board[r][c] == 'O')
                    q.emplace(r, c);
            }
        }

        while(!q.empty()){
            auto [r, c] = q.front();
            q.pop();
            if (board[r][c] == 'O'){
                board[r][c] = 'F';
                for(auto & [rd, cd] : directions){
                    int nr = r + rd, nc = c + cd;
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && board[nr][nc] == 'O')
                        q.emplace(nr, nc);
                }
            }
        }

        for(int r = 0; r < rows; ++r){
            for(int c = 0; c < cols; ++c){
                if (board[r][c] == 'O')
                    board[r][c] = 'X';
                if (board[r][c] == 'F')
                    board[r][c] = 'O';
            }
        }
    }
};
