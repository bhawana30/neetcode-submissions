class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // map<pair<int, int>, vector<string>>m;
        // for(int i=0;i<strs.size();i++){
        //     int j=0, ct=0;
        //     while(j<strs[i].length()){
        //         ct = ct + (int)(strs[i][j]-'a')+1;
        //         j++;
        //     }  
        //     m[{ct,strs[i].length()}].push_back(strs[i]); 
        // }
        // vector<vector<string>> res;
        // for(auto it : m){
        //     res.push_back(it.second);
        // }
        // return res;

        map<string, vector<string>>m;
        for(int i=0;i<strs.size();i++){
            string temp = strs[i];
            sort(strs[i].begin(), strs[i].end());
            m[strs[i]].push_back(temp);
        }
        vector<vector<string>>res;
        for(auto it : m){
            res.push_back(it.second);
        }
        return res;
    }
};
