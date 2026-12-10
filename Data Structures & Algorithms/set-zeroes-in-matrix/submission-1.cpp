class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        if (matrix.empty())
            return;

        size_t n = matrix.size(),
               m = matrix[0].size();

        bool isFirstColZero = false,
             isFirstRowZero = false;

        for(size_t i = 0; i < n; ++i){
            for(size_t j = 0; j < m; ++j){
                if (matrix[i][j] == 0){
                    if (i == 0)
                        isFirstRowZero = true;
                    if (j == 0)
                        isFirstColZero = true;
                    matrix[0][j] = 0;
                    matrix[i][0] = 0;
                }
            }
        }

        for(size_t i = 1; i < n; ++i){
            for(size_t j = 1; j < m; ++j){
                if (matrix[0][j] == 0 || matrix[i][0] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        if (isFirstColZero){
            for(size_t i = 0; i < n; ++i){
                matrix[i][0] = 0;
            }
        }
        if (isFirstRowZero){
            for(size_t j = 0; j < m; ++j){
                matrix[0][j] = 0;
            }
        }
    }
};
