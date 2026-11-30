class Solution {
public:
    int numDecodings(string& s) {
        int size = static_cast<int>(s.size());
        if (s.empty() || s[0] == '0')
            return 0;

        int dp0 = 1, dp1 = 1;
        for(int i = 1; i < size; i++){
            int current = 0;
            if (s[i - 1] == '1' ||  s[i - 1] == '2' && s[i] < '7')
                current += dp0;
            if (s[i] > '0')
                current += dp1;
            dp0 = dp1;
            dp1 = current;
        }
        return dp1;
    }
};
