class Solution {
public:
    int calPoints(vector<string>& operations) {
        int n = operations.size();
        stack <int> st;

        for (int i=0; i<n; i++){
            if (operations[i] == "C"){
                st.pop();
            }
            else if (operations[i] == "D"){
                st.push(st.top()*2);
            }
            else if (operations[i] == "+"){
                int last = st.top();
                st.pop();
                int sum = last + st.top();
                st.push(last);
                st.push(sum);
            }
            else {
                st.push(stoi(operations[i]));
            }
        }

        int ans = 0;

        while (!st.empty()){
            ans += st.top();
            st.pop();
        }

        return ans;

    }
};