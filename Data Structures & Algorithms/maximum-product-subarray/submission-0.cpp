class Solution {
public:
    int maxProduct(const vector<int>& nums) {
        const int n = static_cast<int>(nums.size());
        int forward = 0, backward = 0, result = INT_MIN;
        for (int i = 0; i < n; ++i) {
            forward = nums[i] * (forward == 0 ? 1 : forward);
            backward = nums[n - i - 1] * (backward == 0 ? 1 : backward);
            result = std::max({result, forward, backward});
        }
        return result;
    }
};