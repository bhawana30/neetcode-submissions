class Solution {
public:
    static bool comparePair(vector<int> &a, vector<int> &b){
        if(a[0]<b[0])return true;
        else if(a[0]==b[0])return a[1]<b[1];
        else return false;
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>v;
        if(intervals.size()<=1)return intervals;
        sort(intervals.begin(), intervals.end(), comparePair);
        int mini = intervals[0][0], maxi = intervals[0][1];
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0] <= maxi){
                maxi = max(maxi, intervals[i][1]);
            }else{
                v.push_back({mini, maxi});
                mini = intervals[i][0];
                maxi = intervals[i][1];
            }
        }
        v.push_back({mini, maxi});
        return v;
    }
};
