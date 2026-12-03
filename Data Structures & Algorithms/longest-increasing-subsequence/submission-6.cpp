// O(n log n) - time, O(n) - time
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> sub;
        for(auto n: nums){
            auto it = lower_bound(sub.begin(), sub.end(), n);
            if (it == sub.end()){
                sub.push_back(n);
            } else {
                *it = n;
            }
        }
        return sub.size();
    }
};
