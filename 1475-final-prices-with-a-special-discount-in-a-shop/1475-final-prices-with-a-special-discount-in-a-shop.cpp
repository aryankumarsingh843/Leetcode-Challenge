class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();

        vector <int> ans = prices;
        stack <int> st;

        for (int i=0; i<n; i++){
            while (st.size() > 0 && prices[i] <= prices[st.top()]){
                int helper = st.top();
                st.pop();
                ans[helper] = prices[helper] - prices[i];
            }
            st.push(i);
        }
        return ans;
    }
};