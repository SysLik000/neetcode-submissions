/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) { return a.start < b.start; });
        size_t rooms = 0;
        
        priority_queue<int, vector<int>, greater<int>> pq;
        for(auto &in: intervals){
            if (!pq.empty() && pq.top() <= in.start){
                pq.pop();
            }
            pq.push(in.end);
            // rooms = max(rooms, pq.size());
        }
        return pq.size();
    }
};
