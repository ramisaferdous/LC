class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        vector<int> prefix(n , -1);
        vector<int> suffix(n , -1);

        int j = 0;
    //match from left to right 
    for (int i = 0; i < m && j < n; i++) {
            if (s[j] == t[i]) {
                prefix[j] = i;
                j++;
            }
        }

        if (j == n) {
            return true;
        }
        j = n - 1;
        // Match s from right to left
        for (int i = m - 1; i >= 0 && j >= 0; i--) {
            if (s[j] == t[i]) {
                suffix[j] = i;
                j--;
            }

          
        }

        // Try every possible replacement position
        for (int i = 0; i < n; i++) {
            bool left = (i == 0 || prefix[i - 1] != -1);
            bool right = (i == n - 1 || suffix[i + 1] != -1);

            if (left && right) {
                int l = (i == 0 ? -1 : prefix[i - 1]);
                int r = (i == n - 1 ? m : suffix[i + 1]);
                if (r - l > 1) {
                    return true;
                }
            }
        }

        return false;
    }
};