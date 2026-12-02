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
private:
    static bool CustomSort(const Interval& a, const Interval& b) {
    return a.end < b.end || (a.end == b.end && a.start < b.start);
}
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        if(intervals.empty()) return true;
        sort(intervals.begin(), intervals.end(),CustomSort);

        int cnt = 1;
        int prev = intervals[0].end;
        for(int i = 1; i < intervals.size();i++) {
            if(prev <= intervals[i].start) {
                prev = intervals[i].end;
                cnt++;
            }
        }
        return cnt == intervals.size();
        
    }
};
