class Solution {
public:
    int removeCoveredIntervals(vector<vector<int>>& intervals) {
        int m = intervals.size();

        int ans = 0;

        for (int i=0; i<m; i++){
            int count = 0;
            for (int j=0; j<m; j++){
                if (i != j && intervals[j][0] <= intervals[i][0] && intervals[i][1] <= intervals[j][1]) count++;
            }
            if (count == 0) ans++;
        }
        return ans;
    }
};