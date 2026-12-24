class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
         int n = nums.size();
        int currSubSum=nums[0];
        int maxSubSum=nums[0];

        int currSubSum2=nums[0];
       int  maxSubSum2=nums[0];

// kadane for max sum
        for( int i =1 ; i<n;i++){
            currSubSum=max(nums[i],currSubSum+nums[i]);
            maxSubSum=max(maxSubSum,currSubSum);
        }

//kadane for min sum
         for( int i =1 ; i<n;i++){
            currSubSum2=min(nums[i],currSubSum2+nums[i]);
            maxSubSum2=min(maxSubSum2,currSubSum2);
        }
        

        return max((maxSubSum),abs(maxSubSum2));
        
    }
};