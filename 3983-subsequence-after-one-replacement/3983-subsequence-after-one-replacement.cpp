
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> pref(n, -1);
        vector<int> suff(n, -1);

        // Earliest matching positions from the left
        int j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j == m) break;

            pref[i] = j;
            j++;
        }

        // Latest matching positions from the right
        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j < 0) break;

            suff[i] = j;
            j--;
        }

        // Already a subsequence
        if (pref[n - 1] != -1) {
            return true;
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {

            // Check whether prefix is possible
            if (i > 0 && pref[i - 1] == -1) {
                continue;
            }

            // Check whether suffix is possible
            if (i < n - 1 && suff[i + 1] == -1) {
                continue;
            }

            int left = (i == 0) ? -1 : pref[i - 1];
            int right = (i == n - 1) ? m : suff[i + 1];

            // Is there at least one position available
            // for the replaced character?
            if (left + 1 < right) {
                return true;
            }
        }

        return false;
    }
};


