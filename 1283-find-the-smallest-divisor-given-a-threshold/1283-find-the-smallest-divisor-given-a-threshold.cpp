class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {

    int n = nums.size();

    // divisior range ( 1, max( nums[i]));

    int l=1;
    //        int r= *max_element(piles.begin(),piles.end());

    int r= *max_element(nums.begin(), nums.end());

    int ans=1;
    
    while( l<=r){
        int mid = l+(r-l)/2;
        long long sum =0;


for( int i =0;i<n;i++){
    sum+=ceil((double)nums[i]/mid);
}
if  ( sum<=threshold){
    ans=mid;
    r=mid-1;
}
else{

    l=mid+1;
}

    }
    return ans;
        
    }
};