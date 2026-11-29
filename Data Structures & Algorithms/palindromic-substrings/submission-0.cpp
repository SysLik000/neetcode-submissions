// O(n*2n) = O(2n^2) = O(n^2)
class Solution {
public:
    int countSubstrings(const string& s) {
        int count = 0, sSize = static_cast<int>(s.size());
        auto findPalindrome = [&](int left, int right){
            while(left >= 0 && right < sSize && s[left] == s[right]){
                left--;
                right++;
                count++;
            }
        };

        for(int center = 0; center < sSize; ++center){
            // odd
            findPalindrome(center, center);
            // even
            findPalindrome(center, center + 1);
        }
        return count; 
    }
};
