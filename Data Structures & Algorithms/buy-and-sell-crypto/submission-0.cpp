class Solution {
public:
    int helper(vector<int>& prices){
        int result = 0, mini = prices[0], maxi = INT_MIN;
        for(int i=1;i<prices.size();i++){
            if(prices[i] < mini){
                mini = prices[i];
                maxi = 0;
            }else{
                maxi = max(maxi, prices[i]);
            }
            result = max(maxi-mini, result);
        }
        return result;
    }
    int maxProfit(vector<int>& prices) {
        return prices.size() <= 1 ? 0 : helper(prices);
    }
};
