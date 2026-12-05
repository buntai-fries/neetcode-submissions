class Solution {
   public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        if (n > s2.length()) {
            return false;
        }
        int need[26] = {0}, win[26] = {0};
        for (const auto& i : s1) {
            need[i - 'a']++;  // a->0, b->1, ...
        }
        for (int i = 0; i < s1.length(); i++) {
            win[s2[i] - 'a']++;
        }
        // check first window.
        if (matches(need, win)) {
            return true;
        }
        for (int i = n; i < s2.length(); i++) {
            win[s2[i] - 'a']++;
            win[s2[i - n] - 'a']--;
            if (matches(need, win)) {
                return true;
            }
        }
        return false;
    }

    bool matches(int need[26], int win[26]) {
        for (int c = 0; c < 26; c++) {
            if (need[c] != win[c]) {
                return false;
            }
        }
        return true;
    }
};
