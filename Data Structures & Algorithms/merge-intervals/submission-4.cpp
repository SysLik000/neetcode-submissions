class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int curID = 0;
        std::sort(intervals.begin(), intervals.end());
        for(int i = 1; i < intervals.size(); ++i){
            if (intervals[curID][1] >= intervals[i][0]){
                intervals[curID][1] = max(intervals[curID][1], intervals[i][1]);
            } else {
                curID++;
                intervals[curID] = intervals[i];
            }
        }
        intervals.resize(curID + 1);
        return std::move(intervals);
    }
};
