// O(n^2) - time, O(n) - time
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> dp(nums.size(), 1);
        int lis = 0;
        for(size_t i = 0; i < nums.size(); ++i){
            for(size_t j = 0; j < i; ++j){
                if (nums[i] > nums[j])
                    dp[i] = max(dp[i], dp[j] + 1);
            }
            lis = max(lis, dp[i]);
        }
        return lis;
    }
};
