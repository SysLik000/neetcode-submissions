// O(n log n) - time, O(n) - time
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        if (nums.empty())
            return 0;
        
        vector<int> sub;
        for(size_t i = 0; i < nums.size(); ++i){
            // binary search (log n)
            auto it = lower_bound(sub.begin(), sub.end(), nums[i]);
            if (it == sub.end()){
                sub.push_back(nums[i]);
            } else {
                *it = nums[i];
            }
        }
        return sub.size();
    }
};
