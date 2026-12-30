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
    bool static comparePairs(Interval &a, Interval &b){
        return a.start < b.start;
    }
    int minMeetingRooms(vector<Interval>& intervals) {
        if(intervals.size() == 0) return 0; 
        sort(intervals.begin(), intervals.end(), comparePairs);
        int ct = 1;
        vector<pair<int, int>>v;
        for(int i=0;i<intervals.size();i++){
            bool flag = false;
            if(i==0)v.push_back({intervals[i].start, intervals[i].end});
            else{
                for(int j=0;j<v.size();j++){
                    if(intervals[i].start >= v[j].second){
                        v[j].first = intervals[i].start;
                        v[j].second = intervals[i].end;
                        flag = true;
                        break; 
                    }
                }
                if(flag != true){
                    ct ++;
                    v.push_back({intervals[i].start, intervals[i].end});
                }
                
            }
        }
        return ct;
    }
};
