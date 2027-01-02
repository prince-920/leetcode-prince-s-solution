class Solution {
public:
    int secondHighest(string s) {

        vector<int>result;

    for (int i =0 ; i<s.length();i++){
        if ( s[i]=='1'|| s[i]=='2'|| s[i]=='3'|| s[i]=='4'|| s[i]=='5'|| s[i]=='6'|| s[i]=='7'|| s[i]=='8'|| s[i]=='9'|| s[i]=='0'){
            result.push_back(s[i]-'0'); //  it

        }
    }
// if ( str.length()>=2){
//  return str.length();
// }
// else{
//     return -1;

// }

// now i have string of the numbers only

sort(result.rbegin(),result.rend());

result.erase(unique(result.begin(),result.end()),result.end());

if ( result.size()>=2){
    return result[1];
}
else{
    return -1;
}        

    }
};