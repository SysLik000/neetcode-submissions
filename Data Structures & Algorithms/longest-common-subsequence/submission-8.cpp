class Solution {
public:
    int longestCommonSubsequence(const string& text1, const string& text2) {
        auto getLCS = [](const string& small, const string& big){
            size_t n = big.size();
            size_t m = small.size();
            vector<int> dp(m + 1, 0);
            for(size_t i = 1; i <= n; ++i){
                int diag = 0;
                for(size_t j = 1; j <= m; ++j){
                    int prev = dp[j];
                    dp[j] = big[i - 1] == small[j - 1] ? diag + 1 : max(dp[j], dp[j - 1]);
                    diag = prev;
                }
            }
            return dp[m];
        };

        if (text1.size() < text2.size())
            return getLCS(text1, text2);
        return getLCS(text2, text1);
    }
};
