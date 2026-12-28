class Solution {
public:
    string makeGood(string s) {
        int n = s.size();

        stack <char> st;

        for (int i=0; i<n; i++){
            if (st.empty()){
                st.push(s[i]);
            }
            else if (tolower(s[i]) == tolower(st.top()) && s[i] != st.top()){
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }

        string ans = "";

        while (!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};