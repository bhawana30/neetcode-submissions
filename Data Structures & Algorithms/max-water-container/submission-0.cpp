class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0, h=heights.size()-1, res=0;
        while(l<h){
            res = max(res, (h-l)*min(heights[l], heights[h]));
            if(heights[l]<heights[h])l++;
            else
            h--;
        }
        return res;
    }
};
