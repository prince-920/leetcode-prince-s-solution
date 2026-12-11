class Solution {
public:
    bool canMakeArithmeticProgression(vector<int>& arr) {
        int n = arr.size();
        // for( int i =0 ; i<n;i++){
        //     for( int j=i+1;j<n;j++){
        //         if ( arr[i]<arr[j]){
        //             swap(arr[i],arr[j]);
        //         }
        //     }
        // }

        sort( arr.begin(),arr.end());
        //now the sorted arr is formed
vector<int>ans;

        for( int i=0;i<n;i++){
            if(i>=1){
            int d= (arr[i-1]-arr[i]);
            ans.push_back(d);}

        

        }
        bool flag = true;
        for( int i =0;i<ans.size(); i++){
            if( ans[0]!=ans[i]){
                 flag=false;}

        }
        return flag;

        
    }
};