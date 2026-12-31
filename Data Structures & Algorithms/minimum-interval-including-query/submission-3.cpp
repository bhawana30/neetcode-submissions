class Solution {
public:
    static bool comparePair(vector<int> &a, vector<int> &b){
        if(a[0]<b[0])return true;
        else if(a[0]==b[0])return a[1]<b[1];
        else return false;
    } 
    static bool cmp(pair<int, int> &a, pair<int,int> &b){
        return a.first<b.first;
    }
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        //working but giving tle
        /*vector<int>res;
        sort(intervals.begin(), intervals.end(), comparePair);
        for(int i=0;i<queries.size();i++){
            int temp = INT_MAX, j = 0;
            while(j<intervals.size()){
            if(intervals[j][0]<=queries[i] && intervals[j][1]>=queries[i]){
                while(j<intervals.size() && intervals[j][0]<=queries[i] && intervals[j][1]>=queries[i]){
                    temp = min(temp, intervals[j][1]-intervals[j][0]+1);    
                    j++;
                }
            }else if(intervals[j][0]>queries[i])break;
            else
                j++;
            }
            temp == INT_MAX ? res.push_back(-1) : res.push_back(temp);
        }
        return res;*/

        //Using minHeap
        sort(intervals.begin(), intervals.end(), comparePair);
        vector<int>sortedQueries = queries;
        sort(sortedQueries.begin(), sortedQueries.end());
        map<int, int> res;
        priority_queue<pair<int,int>, vector<pair<int, int>>, std::greater<pair<int, int>>> minHeap;
        int j=0;
        for(int i=0;i<sortedQueries.size();i++){
            while(j<intervals.size() && intervals[j][0]<=sortedQueries[i]){
                minHeap.push({intervals[j][1]-intervals[j][0]+1, intervals[j][1]});
                j++;
            }
            while(!minHeap.empty() && minHeap.top().second < sortedQueries[i]){
                minHeap.pop();
            }
            res[sortedQueries[i]] = minHeap.empty() ? -1 : minHeap.top().first;
        }
        vector<int> result(queries.size());
        for(int i=0;i<queries.size();i++){
            result[i]=res[queries[i]];
        }
        return result;
    }
};
