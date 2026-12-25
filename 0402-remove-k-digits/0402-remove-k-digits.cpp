class Solution {
public:
    string removeKdigits(string num, int k) {
        int n = num.size();

        stack <char> st;
        for (int i=0; i<n; i++){
            while (!st.empty() && k>0 && st.top() > num[i]){
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        
        // Agar K sa bada zero ho toh

        while (k>0 && !st.empty()){
            st.pop();
            k--;
        }

        // Ab stack sa string bhe toh connect karna hai
        
        string ans = "";
        while (!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        // Ab agar starting ma zeroes aa ja too

        while (ans.size() > 1 && ans[0] == '0'){
            ans.erase(0, 1);
        }

        if (ans.size() >= 1) return ans;
        else return "0";
    }
};