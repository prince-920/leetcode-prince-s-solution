class Solution {
public:
    string customSortString(string order, string s) {

    string ans="";
    unordered_map<int,int>map;

    for( int i =0 ; i<order.length();i++){
        char temp= order[i];
        for( int j =0;j<s.length();j++){
            if(s[j]==temp ){
                ans= ans+temp;
            }
           
         
        }
    }
    for( int i =0 ; i<s.length();i++){
    char temp= s[i];
    if ( order.find(temp)==string::npos){
        ans+=temp;
    }
    }

    
return ans;
        
    }
};