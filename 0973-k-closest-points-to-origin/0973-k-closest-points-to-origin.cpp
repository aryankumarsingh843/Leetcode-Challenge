class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
       
      sort(points.begin(), points.end(), [](vector <int>& a, vector <int>& b){
        int dist1 = a[0]*a[0] + a[1]*a[1];
        int dist2 = b[0]*b[0] + b[1]*b[1];

        return dist1 < dist2;
      });

      vector <vector <int>> result;

      for (int i=0; i<k; i++){
        result.push_back(points[i]);
      }
      return result;
    }
};