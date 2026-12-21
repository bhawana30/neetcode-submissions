class Solution {
public:
    bool isHappy(int n) {
        set<int>s;
        int num = n, sum =0;
        while(n>1){
            num = n;
            sum = 0;
            while(n>=1){
            num = n%10;
            n /= 10;
            sum += (num*num);
            }
            if(sum == 1)return true;
            else if(s.find(sum) != s.end())return false;
            else s.insert(sum);
            n = sum;
        }
        return true;
    }
};
