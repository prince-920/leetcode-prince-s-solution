class Solution {
public:
    int minimumSum(int num) {
        string s = to_string(num);

        vector<int>ans;
        for( int i =0 ; i<s.size(); i++){
            ans.push_back(s[i] -'0');

        }
        sort( ans.begin(),ans.end());
        int n1= ans[2]+10*ans[0];
        int n2 = ans[3]+10*ans[1];

        return n1+n2;


        
    }
};