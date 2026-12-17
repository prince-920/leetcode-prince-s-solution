class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
    int boat=0;
    int left=0;
    int right= n-1;
    sort( people.begin(),people.end());

 while( left<= right){
    //<limit
    if( people[left]+people[right]<=limit){
      left++;
      right--;
      boat++;

    }

    // >limit
    else{
        right--;
        boat++ ;
        
    
    }
 }
 return boat;
        
    }
};