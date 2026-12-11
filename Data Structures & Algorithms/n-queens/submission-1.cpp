class Solution {
private:
    vector<vector<string>> res;
    vector<bool> cols, diags, ndiags;
    vector<string> board;
    int n;

    void placeQueenOnRow(int row){
        if (row == n){
            res.push_back(board);
            return;
        }

        for (int col = 0; col < n; ++col){
            if (cols[col] || diags[row + col] || ndiags[n - row + col])
                continue;
            cols[col] = true;
            diags[row + col] = true;
            ndiags[n - row + col] = true;
            board[row][col] = 'Q';

            placeQueenOnRow(row + 1);

            cols[col] = false;
            diags[row + col] = false;
            ndiags[n - row + col] = false;
            board[row][col] = '.';
        }
        
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        this->n = n;
        cols.resize(n, false);
        diags.resize(n * 2, false);
        ndiags.resize(n * 2, false);
        board.resize(n, string(n, '.'));
        res.clear();

        placeQueenOnRow(0);

        return res;
    }
};
