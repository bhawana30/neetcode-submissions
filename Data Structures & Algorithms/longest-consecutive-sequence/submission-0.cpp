class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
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
        return res;
    }
};
