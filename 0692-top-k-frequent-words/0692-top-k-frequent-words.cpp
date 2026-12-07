class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
       int n = words.size();

       unordered_map<string, int> mp;
       for (int i=0; i<n; i++){
        mp[words[i]]++;
       }

       vector <pair <int, string>> ans;
       for (auto id=mp.begin(); id!=mp.end(); id++){
        ans.push_back({id->second, id->first});
       }

       sort (ans.begin(), ans.end(), [](auto &a, auto &b){
        if (a.first != b.first){
            return a.first>b.first;
        }
        return a.second < b.second;
       });
       
       vector <string> result;

       for (int i=0; i<k; i++){
        result.push_back(ans[i].second);
       }
       return result;
    }
};