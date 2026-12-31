class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

       int x1= edges[0][0];
       int x2=edges[0][1];

       int y1= edges[1][0];
       int y2=edges[1][1];

      int ans =-1;
       if( x1==x2){
        ans =x1;
       }
      else if ( x1==y1){
        ans=x1;
      }
      else if (x1==y2){
        ans=x1;
      }
      else if (x2==y1){
        ans=x2;

      }
       else if (x2==y2){
        ans =x2;
        
      } else if (y2==y1){
        ans =x2;
      }
        return ans;
    }
};