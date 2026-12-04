class Solution {
public:
    int longestCommonSubsequence(string& text1, string& text2) {
        auto getLCS = [](string& small, string& big){
            size_t n = big.size();
            size_t m = small.size();
            vector<int> prev(m + 1, 0);
            vector<int> cur(m + 1, 0);
            for(size_t i = 1; i <= n; ++i){
                for(size_t j = 1; j <= m; ++j){
                    if (big[i - 1] == small[j - 1]){
                        cur[j] = prev[j - 1] + 1;
                    } else {
                        cur[j] = max(cur[j - 1], prev[j]);
                    }
                }
                swap(cur, prev);
            }
            return prev[m];
        };

        if (text1.size() < text2.size())
            return getLCS(text1, text2);
        return getLCS(text2, text1);
    }
};
