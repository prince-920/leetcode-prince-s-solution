class Solution {
public:
    string resultingString(string s) {

        int n = s.length();
        stack<char> st;

        for (int i = 0; i < n; i++) {
            char x = s[i];
            if (st.empty()) {
                st.push(x);
            }

            else{
                    if (abs((int)x - (int)st.top()) == 1 ||
                        abs((int)x - (int)st.top()) == 25) {
                        st.pop();
                    } else {
                        st.push(s[i]);
                    }
                }
        }

        string ans = "";

        for( int i =st.size()-1 ; i>=0;i--){
            ans.push_back(st.top());
         st.pop();
        }
        reverse(ans.begin(),ans.end());
       
        return ans;
    }
};