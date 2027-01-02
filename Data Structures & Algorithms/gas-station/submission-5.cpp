class Solution {
public:
    /*int helper(vector<int>& gas, vector<int>& cost){
        int ct = 0;
        for(int i=0;i<gas.size();i++){
            ct=0;
            for(int j=i;j<gas.size();j++){
                ct += (gas[j]-cost[j]);
                if(ct < 0)
                    break;
            }
            if(ct>=0)return i;
        }
        return -1;
    }*/
    int helper(vector<int>& gas, vector<int>& cost){
        int total = 0, res = 0;
        for(int i=0;i<gas.size();i++){
            total += (gas[i]-cost[i]);
            if(total<0){
                total = 0;
                res = (i+1);
            }
        }
        return res;
    }
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int ct = 0;
        for(int i=0;i<gas.size();i++){
            ct += (gas[i]-cost[i]);
        }
        return ct >= 0 ? helper(gas, cost) : -1;
    }
};
