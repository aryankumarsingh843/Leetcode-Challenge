class Solution {
public:
    int nearestValidPoint(int x, int y, vector<vector<int>>& points) {
        int n = points.size();

        int minDist = INT_MAX;
        int ans = -1;

        for (int i=0; i<n; i++){
            if (points[i][0] == x || points[i][1] == y){
                int distance = abs(x - points[i][0]) + abs(y - points[i][1]);

                if (distance < minDist){
                    minDist = distance;
                    ans = i;
                }
            }
        }
        return ans;
    }
};