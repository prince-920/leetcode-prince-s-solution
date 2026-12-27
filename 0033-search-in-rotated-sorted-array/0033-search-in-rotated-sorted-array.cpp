class Solution {
public:

int findPivotIndex(vector<int>&nums, int n){
    int l=0; int r= n-1;

    while(l<r){
        int mid = l + (r-l)/2;
        if ( nums[mid]>nums[r]){
            l=mid+1;
        }
        else{
            r= mid;
        }
    }
return r;

}

int binarySearch(int l,int r, vector<int>&nums,int target){
    int idx=-1;
    while( l<=r){
        
        int mid = l+(r-l)/2;

        if (nums[mid]>target ){
            r=mid-1;
        }
        else if ( nums[mid]<target){
            l=mid+1;

        }
        else{
           idx=mid;
           break;
        }
    }
    return idx;

}



    int search(vector<int>& nums, int target) {

        int n = nums.size();

        int pivotIndex= findPivotIndex(nums,n);

        int index=binarySearch(0, pivotIndex-1,nums, target);

        if ( index!=-1){
            return index;
        }
        else{
            index= binarySearch(pivotIndex,n-1,nums, target);
            return index;
        }
        
    }
};