class Solution {
public:
    bool wordBreak(string &s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;
        for(int i = 1; i < s.size() + 1; ++i){
            for(const auto &w: wordDict){
                int prevId = i - w.size();
                if (prevId >= 0){
                    dp[i] = dp[prevId] && (s.substr(prevId, w.size()) == w);
                }
                if (dp[i])
                    break;
            }
        }
        return dp[s.size()];
    }
};
