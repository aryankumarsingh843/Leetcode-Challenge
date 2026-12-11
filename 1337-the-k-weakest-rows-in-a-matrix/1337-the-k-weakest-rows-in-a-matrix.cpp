class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
       int m = mat.size();
       int n = mat[0].size();

       vector <pair<int, int>> ans;

       for (int i=0; i<m; i++){
        int count = 0;
        for (int j=0; j<n; j++){
            if (mat[i][j] == 1) count++;
        }
        ans.push_back({count, i});
       }

       sort(ans.begin(), ans.end());

       vector <int> result;

       for (int i=0; i<k; i++){
        result.push_back(ans[i].second);
       }
       return result;
    }
};