
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can[128][128] = {};

        // A character can always match itself
        for (int i = 0; i < 128; i++) {
            can[i][i] = true;
        }

        // Store allowed replacements
        for (auto &m : mappings) {
            can[(int)m[0]][(int)m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Try every possible starting position
        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                if (!can[(int)sub[j]][(int)s[i + j]]) {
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
