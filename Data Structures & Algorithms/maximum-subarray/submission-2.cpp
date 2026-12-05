class Solution {
public:
    int maxSubArray(const vector<int>& nums) {
        int curSum = nums[0];
        int res = nums[0];

        for (size_t i = 1; i < nums.size(); ++i) {
            curSum = max(nums[i], curSum + nums[i]);
            res = max(res, curSum);
        }

        return res;
    }
};