class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool maptable[128][128] = {};
        for (auto& mp : mappings) {
            maptable[mp[0]][mp[1]] = true;
        }
        for (int i = 0; i <= s.length() - sub.length(); i++) {

            bool match = true;

            for (int j = 0; j < sub.length(); j++) {
                if (s[i + j] == sub[j]) {
                    continue;
                }
                if (!maptable[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        return false;
    }
};