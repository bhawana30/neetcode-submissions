class Solution {
public:
    int helper(int n){
        vector<int>he(n);
        he[0]=1,he[1]=2;
        for(int i=2;i<n;i++){
            he[i]=he[i-1]+he[i-2];
        }
        return he[n-1];
    }
    int climbStairs(int n) {
        return n<=2 ? n : helper(n);
    }
};
