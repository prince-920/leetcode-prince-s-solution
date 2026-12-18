class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
    sort( nums.begin(),nums.end());
//nums.erase(unique(nums.begin(),nums.end()),nums.end());
return nums[n-k];

    
        
    }
};