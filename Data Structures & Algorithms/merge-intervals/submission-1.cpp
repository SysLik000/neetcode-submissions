class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;
        res.reserve(intervals.size());
        int i = 1;
        std::sort(intervals.begin(), intervals.end());
        auto cur = intervals[0];
        while (i < intervals.size()){
            if (cur[1] >= intervals[i][0]){
                cur[0] = min(cur[0], intervals[i][0]);
                cur[1] = max(cur[1], intervals[i][1]);
            } else {
                res.push_back(cur);
                cur = intervals[i];
            }
            i++;
        }
        res.push_back(cur);
        return res;
    }
};
