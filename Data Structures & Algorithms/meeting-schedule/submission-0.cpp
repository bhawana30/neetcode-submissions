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
    static bool comparePairs(Interval &a, Interval &b){
        return a.end < b.end;
    }
    bool canAttendMeetings(vector<Interval>& intervals) {
        // vector<pair<int, int>>v;
        // for(int i=0;i<intervals.size();i++){
        //     v.push_back({i.start, i.end});
        // }
        sort(intervals.begin(), intervals.end(), comparePairs);
        for(int i=1;i<intervals.size();i++){
            if(intervals[i].start < intervals[i-1].end)
                return false;
        }
        return true;
    }
};
