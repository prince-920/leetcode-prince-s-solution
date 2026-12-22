class Solution {
public:
    vector<int> getRow(int rowIndex) {
          vector<vector<int>>result(rowIndex+1 );
        
        for( int i =0 ; i<=rowIndex ; i++){
            result[i]=vector<int>(i+1,1); //i th row

            for( int j=1;j<i;j++){
                result[i][j]=result[i-1][j]+result[i-1][j-1];
            }

        }
        vector<int>ans;
for( int i =0;i<=rowIndex;i++){
    ans.push_back(result[rowIndex][i]);
}


        return ans;
    }
};