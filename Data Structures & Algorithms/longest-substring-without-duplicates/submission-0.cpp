class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() == 0) {
            return 0;
        }
        unordered_set<char> charSet;
        int count = 0;
        int l = 0;
        for (int r = 0; r < s.size(); r++) {
            while (charSet.count(s[r])) {
                charSet.erase(s[l]);
                l++;
            }
            charSet.insert(s[r]);
            count = max(count, r - l + 1);
        }
        return count;
    }
};
