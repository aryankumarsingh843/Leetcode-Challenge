class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        int n = nums.size();
        int count = 0;

        vector <bool> visited(101, false);

        for (int i=0; i<n; i++){
            for (int j=nums[i][0]; j<=nums[i][1]; j++){
                if (visited[j] == false){
                    visited[j] = true;
                    count++;
                }
            }
        }
        return count;
    }
};