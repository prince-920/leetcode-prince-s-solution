class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
          int n = nums.size();
          int l =0; int r= n-1;
          vector<int>ans;
          int first=-1;
          int second =-1;

// first position
          while(l<=r){
            int mid = l+(r-l)/2;
            if ( nums[mid]==target){
                r=mid-1;
              first= mid;
            }
            else if (nums[mid]<target){
                l=mid+1;

            }
            else if ( nums[mid]>target){
                r=mid-1;
            }
          }
ans.push_back( first);

//second position
           l =0;  r= n-1;


          while(l<=r){
            int mid = l+(r-l)/2;
            if ( nums[mid]==target){
                l=mid+1;
                second= mid;
            }
            else if (nums[mid]<target){
                l=mid+1;

            }
            else if ( nums[mid]>target){
                r=mid-1;
            }
          }
ans.push_back(second);

return ans;


        
    }
};



