class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty())
            return 0;
        sort(intervals.begin(), intervals.end(), [](const auto &a, const auto &b) { return a[1] < b[1]; });
        int lastEnd = intervals[0][1];
        int to_remove = 0;
        for(int i = 1; i < intervals.size(); ++i){
            if (lastEnd > intervals[i][0]) {
                to_remove++;
            } else {
                lastEnd = intervals[i][1];
            }
        }
        return to_remove;
    }
};
