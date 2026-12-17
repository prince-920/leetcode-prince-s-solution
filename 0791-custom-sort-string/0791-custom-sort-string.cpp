class Solution {
public:
    string customSortString(string order, string s) {

        // using custom sort [lambda function]

        vector<int>map(26,-1);
        for( int i =0 ; i<order.length();i++){
            map[order[i]-'a']=i;
        }

        // making comprator

        auto myComparator=[map](char  &ch1 , char &ch2 ){
            return map[ch1-'a']<map[ch2-'a'];


        };




        sort(begin(s),end(s),myComparator);
        return s;
        
    }
};