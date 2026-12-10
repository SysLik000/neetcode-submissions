class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int res = n;
        for(int i = 0; i < n; ++i){
            res ^= i ^ nums[i];
        }
        return res;
    }
};
