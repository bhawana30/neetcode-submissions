class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>sett;
        int len=0;
        int j=0;
        for(int i=0;i<s.length();i++){
            while(j<s.length() && sett.contains(s[i])){
                sett.erase(s[j]);
                j++;
            }
            sett.insert(s[i]);
            len=max(len, static_cast<int>(sett.size()));
        }
        return len;
    }
};
