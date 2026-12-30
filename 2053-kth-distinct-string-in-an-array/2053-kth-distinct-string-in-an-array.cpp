class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n= arr.size();
        unordered_map<string , int >map;
vector<string>result;
        for  ( int i =0 ; i<n ; i++){
             map[arr[i]]++;
        }

        // freq 
      for  ( int i =0 ; i<n;i++){
        if ( map[arr[i]]==1){
            result.push_back(arr[i]);
        }
      }

    if ( result.size()<k){
        return "";
    }
else
return result[k-1];
        
    }
};