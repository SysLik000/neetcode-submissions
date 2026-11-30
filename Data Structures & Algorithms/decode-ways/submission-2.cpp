class Solution {
public:
    int numDecodings(string& s) {
        int size = static_cast<int>(s.size());
        if (s.empty() || s[0] == '0')
            return 0;

        int dp0 = 1, dp1 = s[0] != '0';
        for(int i = 1; i < size; i++){
            int n1 = s[i - 1] - '0',
                n2 = s[i] - '0',
                n = n1*10 + n2,
                current = 0;
            if (n > 9 && n < 27)
                current += dp0;
            if (n2 > 0)
                current += dp1;
            dp0 = dp1;
            dp1 = current;
        }
        return dp1;
    }
};
