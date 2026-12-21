class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n= nums.size();
        sort(nums.begin(),nums.end());

        int pdt=1;

       
     
            // >3
          int pdt1= nums[n-3]*nums[n-2]*nums[n-1];
         int  pdt2= nums[0]*nums[1]*nums[n-1];
        
        
        return max(pdt1,pdt2);
        
    }
};