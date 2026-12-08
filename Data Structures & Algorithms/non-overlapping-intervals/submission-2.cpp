class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](auto &a, auto &b) { return a[1] < b[1]; });
        int cur = 0;
        int to_remove = 0;
        auto isize = [](vector<int>& in) -> int { return in[1] - in[0]; };
        for(int i = 1; i < intervals.size(); ++i){
            if (intervals[cur][1] > intervals[i][0]) {
                to_remove++;
                cur = intervals[cur][1] < intervals[i][1] ? cur : i;
            } else {
                cur = i;
            }
        }
        return to_remove;
    }
};
