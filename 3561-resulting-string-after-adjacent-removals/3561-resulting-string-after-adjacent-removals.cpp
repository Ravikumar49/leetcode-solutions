class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for(int i=0;i<n;i++) {
            bool cond = true;
            if(!st.empty() && cond) {
                char top = st.top();
                char curr = s[i];
                if((abs(top - curr) == 1) || abs(top - curr) == 25) {
                    cond = true;
                    st.pop();
                }
                else {
                    cond = false;
                    st.push(curr);
                }
            }
            else {
                st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()) {
            ans += st.top();
            st.pop();
        }
        int i = 0, j = ans.size()-1;
        while(i < j) {
            char t = ans[i];
            ans[i] = ans[j];
            ans[j] = t;
            i++;
            j--;
        }
        return ans;
    }
};