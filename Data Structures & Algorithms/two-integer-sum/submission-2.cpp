class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int>m;
        m[nums[0]]=0;
        for(int i=1;i<nums.size();i++){
            if(m.contains(target-nums[i]))
                return {m[target-nums[i]], i};
            m.insert({nums[i],i});
        }
        return {-1, -1};
    }
};
