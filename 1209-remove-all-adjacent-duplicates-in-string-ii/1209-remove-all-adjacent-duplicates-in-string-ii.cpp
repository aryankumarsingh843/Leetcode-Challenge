class Solution {
public:
    string removeDuplicates(string s, int k) {
        int n = s.size();

        stack <pair <char, int>> st;

        for (int i=0; i<n; i++){
            if (st.empty() || s[i] != st.top().first){
                st.push({s[i], 1});
            }
            else {
                st.top().second++;

                if (st.top().second == k){
                    st.pop();
                }
            }
        }

        string ans = "";
        while (!st.empty()){
            for (int i=0; i<st.top().second; i++){
                ans += st.top().first;
            }
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};