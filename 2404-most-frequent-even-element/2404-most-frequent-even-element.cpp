class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;

        for (int i=0; i<n; i++){
            if (nums[i] % 2 == 0){
                mp[nums[i]]++;
            }
        }

        int maxfreq = 0;
        int ans = -1;

        for (int i=0; i<n; i++){
            if (mp[nums[i]] > maxfreq){
                maxfreq = mp[nums[i]];
                ans = nums[i];
            }
            else if (mp[nums[i]] == maxfreq && nums[i] < ans){
                ans = nums[i];
            }
        }
        return ans;
    }
};