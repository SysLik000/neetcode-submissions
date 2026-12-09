class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        size_t n = matrix.size();
        for(size_t i = 0; i < n; ++i){
            for(size_t j = 0; j < n; ++j){
                if (i < j)
                    std::swap(matrix[i][j], matrix[j][i]);
            }
        }
        for(size_t i = 0; i < n; ++i){
            std::reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};
