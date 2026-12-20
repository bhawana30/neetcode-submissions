class Solution {
public:
    bool isPalindrome(string s) {
        int i=0, j=s.length()-1;
        while(i<j){
            while(i<j && !isalnum(s[i]))i++;
            while(j>i && !isalnum(s[j]))j--;
            if(s[i]>='A' && s[i]<='Z')
                s[i]=s[i]+('a'-'A');
            if(s[j]>='A' && s[j]<='Z')
                s[j]=s[j]+('a'-'A');
            if(s[i]!=s[j])return false;
            i++, j--;
        }
        return true;
    }
};
