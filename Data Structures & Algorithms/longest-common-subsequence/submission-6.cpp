class Solution {
public:
    int longestCommonSubsequence(string& text1, string& text2) {
        size_t n = text1.size();
        size_t m = text2.size();
        vector<int> prev(m + 1, 0);
        vector<int> cur(m + 1, 0);
        for(size_t i = 1; i <= n; ++i){
            for(size_t j = 1; j <= m; ++j){
                if (text1[i - 1] == text2[j - 1]){
                    cur[j] = prev[j - 1] + 1;
                } else {
                    cur[j] = max(cur[j - 1], prev[j]);
                }
            }
            swap(cur, prev);
        }
        return prev[m];
    }
};
