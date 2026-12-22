class Solution {
public:
    int minDeletion(string s, int k) {
 int n =s.length();
        //s.erase(unique(s.begin(),s.end()),s.end());
       

      map<int,int>map;
      vector<int>count;


      for( int i =0 ; i<n;i++){
        map[s[i]]++;
      }
      for(auto it:map){
        count.push_back(it.second);
      }
      sort(count.begin(),count.end());
       // count.erase(unique(count.begin(),count.end()),count.end());
 
        int n1= count.size();
int sum=0;
      int d= (n1-k);
      if(d<=0){
        return 0;
      }
      else{
        for( int i =0 ;i<d;i++){
            sum=sum+count[i];

        }
        return sum;
      }
        
    }
};