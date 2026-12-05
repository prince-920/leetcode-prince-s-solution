class Solution {
public:
    string makeGood(string s) {
        int n = s.length();

        stack<char> st;
        for (int i = 0; i < n; i++) {
            char x = s[i];
            if (st.empty()) {
                st.push(x);

            } else {
                
                    if (abs(s[i] - st.top()) == 32) {

                        st.pop();
                    }
                

                else {
                    st.push(x);
                }
            }
        }

        string ans = "";

        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};