class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        int add=INT_MAX;
        for( int i=0; i<n;i++){
            if( s[i]==s[n-i-1]){
                add= min(add,i);

            }
        }
       if( add<INT_MAX) return add;
       return -1;
        
    }
};