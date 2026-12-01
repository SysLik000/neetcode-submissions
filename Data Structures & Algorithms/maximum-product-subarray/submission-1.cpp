class Solution {
public:
    int maxProduct(const vector<int>& nums) {
        int min = 1, max = 1, result = INT_MIN;
        for (auto n: nums) {
            int nmax = n * max;
            int nmin = n * min;
            max = std::max({nmin, nmax, n});
            min = std::min({nmin, nmax, n});
            result = std::max(result, max);
        }
        return result;
    }
};