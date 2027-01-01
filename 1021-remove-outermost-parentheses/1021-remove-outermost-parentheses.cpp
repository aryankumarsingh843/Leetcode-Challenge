class Solution {
public:
    string removeOuterParentheses(string s) {
        int n = s.size();

        stack <char> st;

        for (int i=0; i<n; i++){
            if (!st.empty() && s[i] == '('){
                st.push('(');
            }
            else if (st.size() > 1 && s[i] == ')'){
                st.pop();
            }
        }

        string ans = "";

        for (int i=0; i<n; i++){
            if (s[i] == '('){
                if (!st.empty()){
                    ans.push_back('(');
                }
                st.push('(');
            }
            else {
                if (st.size() > 1){
                    ans.push_back(')');
                }
                st.pop();
            }
        }
        return ans;
    }
};