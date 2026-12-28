class Solution {
public:
    bool isPerfectSquare(int num) {
         int l =0 ; 
    int r=num;
int ans=0;
bool flag =false;

    while(l<=r ){
        int mid = l+(r-l)/2;

// ==1LL * mid * mid
if (1LL * mid * mid==num){
   return true;

}
else if (1LL * mid * mid>num ){
    r=mid-1;
}
else if ( 1LL * mid * mid<num){
    ans= mid;
    flag=false;
    l=mid+1;
}

    }
    return flag;
        
    }
};