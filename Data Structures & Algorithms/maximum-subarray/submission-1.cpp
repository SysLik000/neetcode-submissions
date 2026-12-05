class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int res = nums[0], curSum = 0;
        for(int n: nums){
            if (curSum < 0)
                curSum = 0;
            curSum += n;
            res = max(res, curSum);
        }
        return res;
    }
};
