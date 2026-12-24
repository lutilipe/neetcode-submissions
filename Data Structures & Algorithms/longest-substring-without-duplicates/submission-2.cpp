class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> m;

        int l = 0;
        int t = 0;
        for (int r = 0; r < s.size(); r++) {
            m[s[r]]++;

            while (l < r && m[s[r]] > 1) {
                m[s[l]]--;
                l++;
            }

            t = max(t, r - l + 1);
        }

        return t;
    }
};
