class Solution {
public:
    string longestPalindrome(string s) {
        string result = "";
        for(int i = 0; i < s.size(); ++i){
            for(int j = s.size() - 1; j >= i; j--){
                int left = i, right = j;
                int len = j - i + 1;
                if (len <= result.size())
                    break;
                while (left < right && s[left] == s[right]){
                    left++;
                    right--;
                }
                if (left >= right){
                    result = s.substr(i, len);
                }
            }
        }
        return result;
    }
};
