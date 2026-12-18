class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n= nums.size();

        sort(nums.begin(),nums.end());
        int ans= INT_MIN;

        if( n<2){
            return 0;
        }
        else{
            for( int i =0 ;i <n-1 ; i++){
                int d = nums[i+1]-nums[i];
                ans=max(d, ans);
            
        
        }
        return ans;
        }
    }
};