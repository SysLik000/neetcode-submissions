// O(n*2n) = O(2n^2) = O(n^2)
class Solution {
public:
    string longestPalindrome(string& s) {
        int resStart = 0, resLen = 0;
        int sSize = static_cast<int>(s.size());
        auto findPalindrome = [&](int left, int right){
            while(left >= 0 && right < sSize && s[left] == s[right]){
                left--;
                right++;
            }
            int len = right - left  - 1;
            if (len > resLen){
                resStart = left + 1;
                resLen = len;
            }
        };

        for(int center = 0; center < sSize; ++center){
            // odd
            findPalindrome(center, center);
            // even
            findPalindrome(center, center + 1);
        }
        return s.substr(resStart, resLen);
    }
};
