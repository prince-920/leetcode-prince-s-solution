class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int n = piles.size();


        int l =1; 
        int r= *max_element(piles.begin(),piles.end());

        int ans=0;

        while ( l<=r){
            int mid =l+(r-l)/2;

        long long sum=0;

            for( int i=0 ; i<piles.size();i++){
            sum = sum+ceil((double)piles[i]/mid);

            }
            if ( sum<=h){
                  r=mid-1;
                ans= mid;
            }
         
            else {
                l = mid+1;
            }
        }
 return ans;
        
    }
};