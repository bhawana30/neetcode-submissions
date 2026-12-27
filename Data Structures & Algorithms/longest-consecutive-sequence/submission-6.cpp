class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        /*sort(nums.begin(), nums.end());
        unordered_map<int, int>m;
        for(int i=0;i<nums.size();i++){
            if(m.find(nums[i]-1)!=m.end())
                m.insert({nums[i], m[nums[i]-1]+1});
            else
                m.insert({nums[i],1});
        }
        int res = 0;
        for(auto it : m){
            res = max(res, it.second);
        }
        return res;*/

        unordered_map<int, int>m;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]=1;
        }
        int res = 0;
        for(int i=0;i<nums.size();i++){
            int ct = 1, tp = 0;
            if(!(m.count(nums[i]+1))){
                while(m.count(nums[i]-ct)){
                    ct++;
                }
            }
            res = max(res, ct);
        }//0 - 1.   3 - 1.   2 - 1.  5 - 1  4 - 1 6 - 1 1 - 2 
        return res;
    }
};
