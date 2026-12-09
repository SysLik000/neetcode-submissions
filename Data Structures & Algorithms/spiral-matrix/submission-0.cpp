class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        if (matrix.empty())
            return {};
        int top = 0,
            bottom = matrix.size() - 1,
            left = 0,
            right = matrix[0].size() - 1;
        vector<int> res;
        res.reserve(matrix.size() * matrix[0].size());
        while (top <= bottom && left <= right){
            // right
            for (int j = left; j <= right; j++){
                res.push_back(matrix[top][j]);
            }
            top++;
            
            // down
            for (int i = top; i <= bottom; i++){
                res.push_back(matrix[i][right]);
            }
            right--;

            // left
            if (top <= bottom) {
                for(int j = right; j >= left; --j){
                    res.push_back(matrix[bottom][j]);
                }
                bottom--;
            }

            // up
            if (left <= right) {
                for(int i = bottom; i >= top; --i){
                    res.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return res;
    }
};
