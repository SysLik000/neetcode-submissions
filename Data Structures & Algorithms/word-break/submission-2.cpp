class Solution {
public:
    bool wordBreak(const string &s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;
        for(size_t i = 1; i < s.size() + 1; ++i){
            for(const auto &w: wordDict){
                if (i >= w.size() && dp[i - w.size()] && s.compare(i - w.size(), w.size(), w) == 0){
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[s.size()];
    }
};
