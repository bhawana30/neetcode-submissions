class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int pre[nums.size()];
        int post[nums.size()];
        pre[0]=1, post[nums.size()-1]=1;
        vector<int>res;
        for(int i=1;i<nums.size();i++){
            pre[i]=pre[i-1]*nums[i-1];
            // cout<<pre[i]<<" ";
        }
        // cout<<"\n";
        for(int i=nums.size()-2;i>=0;i--){
            post[i]=post[i+1]*nums[i+1];
            // cout<<post[i]<<" ";
        }
        for(int i=0;i<nums.size();i++){
            res.push_back(pre[i]*post[i]);
        }
        //1 1 2 8 -> pre
        //48 24 6 1 -> post
        return res;
    }
};
