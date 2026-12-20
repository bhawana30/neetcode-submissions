class Solution {
public:
    bool isAnagram(string s, string t) {
        int pre[26];
        int i=0, j=0;
        while(i<s.length() || j<t.length()){
            if(i<s.length())
            pre[s[i++]-'a']++;
            if(j<t.length())
            pre[t[j++]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(pre[i]!=0)return false;
        }
        return true;
    }
};
