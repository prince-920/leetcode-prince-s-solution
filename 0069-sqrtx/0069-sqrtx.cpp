class Solution {
public:
    int mySqrt(int x) {
    int l =0 ; 
    int r=x;
int ans=0;
// vector<int>nums;
// for( int i =1 ;i<=x;i++){
//     nums.push_back(i);   
// }

    while(l<=r ){
        int mid = l+(r-l)/2;

// ==1LL * mid * mid
if (1LL * mid * mid==x){
    return mid;

}
else if (1LL * mid * mid>x ){
    r=mid-1;
}
else if ( 1LL * mid * mid<x){
    ans= mid;
    l=mid+1;
}

    }
    return ans;
        
    }
};