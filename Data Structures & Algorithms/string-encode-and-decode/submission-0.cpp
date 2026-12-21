class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(int i=0;i<strs.size();i++){
            res += to_string(strs[i].length());
            res += '#';
            res += strs[i];
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>res;
        // string temp = "";
        int l=0, i=0;
        // 5#Hello5#World
        while(i<s.length()){
            string len;
            while(i<s.length() && s[i] >= '0' && s[i] <= '9')
                len += s[i++];
            if(len.length()>0)
            l = stoi(len);
            i++;
            string temp = s.substr(i,l);
            i+=l;
            res.push_back(temp);
        }
        return res;
    }
};
