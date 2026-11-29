// O(n*2n) = O(2n^2) = O(n^2)
class Solution {
public:
    string longestPalindrome(string& s) {
        int resStart = 0, resLen = 0;
        for(int center = 0; center < s.size(); ++center){
            auto findPalindrome = [&](int left, int right){
                while(left >= 0 && right < s.size() && s[left] == s[right]){
                    int len = right - left  + 1;
                    if (len > resLen){
                        resStart = left;
                        resLen = len;
                    }
                    left--;
                    right++;
                }
            };

            // odd
            findPalindrome(center, center);
                
            // even
            findPalindrome(center, center + 1);
        }
        return s.substr(resStart, resLen);
    }
};
