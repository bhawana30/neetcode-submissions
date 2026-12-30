class Solution {
public:
    static bool comparePair(vector<int> &a, vector<int> &b){
        if(a[0]<b[0])return true;
        else if(a[0]==b[0])return a[1]<b[1];
        else return false;
    }
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int ct = 0;
        sort(intervals.begin(), intervals.end(), comparePair);
        int mini = intervals[0][0], maxi = intervals[0][1];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<maxi){
                ct++;
                if(intervals[i][1]<maxi){
                    maxi = intervals[i][1];
                    mini = intervals[i][0];
                }
            }else{
                maxi = max(intervals[i][1], maxi);
                mini = min(intervals[i][0], mini);
            }
        }
        return ct;
    }
};
