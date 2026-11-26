class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> f1;

        for (char c : s) {
            f1[c]++;
        }

        for (char c : t) {
            f1[c]--;
            if (f1[c] < 0) return false;
        }

        for (auto &it : f1) {
            if (it.second != 0) return false;
        }

        return true;
    }
};
