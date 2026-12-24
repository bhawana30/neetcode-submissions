class Solution {
public:
    int findMin(vector<int> &nums) {
        int l=0, h=nums.size()-1, mid=0;
        while(l<=h){
            mid = l+(h-l)/2;
            // if((mid==0 && (mid+1 == nums.size() || nums[mid] < nums[mid+1]))
            //  || ((mid+1==nums.size() || nums[mid] < nums[mid+1]) && (mid-1<0 || nums[mid]< nums[mid-1])) 
            // || (mid==nums.size()-1 && (mid-1<0 || nums[mid]<nums[mid-1])))
            if((mid+1==nums.size() || nums[mid] < nums[mid+1]) && (mid-1<0 || nums[mid]< nums[mid-1]))
                return nums[mid];
            else if(nums[l]<=nums[mid]){
                if(nums[mid]<nums[h])
                    return nums[l];
                else
                    l=mid+1;
            }else
                h=mid;
            cout<<mid<<" "<<l<<" "<<h<<"\n";
        }
        return -1;
    }
//2 1
// mid=0 => 
//9 -5 -2 0 3 -> 

};
