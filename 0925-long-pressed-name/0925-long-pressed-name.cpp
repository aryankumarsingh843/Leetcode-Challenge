class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int m = name.size();
        int n = typed.size();

        int i=0;
        int j=0;

        while (j<n){
            if (i<m && name[i] == typed[j]){
                i++;
                j++;
            }
            else if (j>0 && typed[j] == typed[j-1]) j++;
            else return false;
        }
        return i==m && j==n;
    }
};