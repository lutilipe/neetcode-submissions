class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> m;

        for (int n : nums) m.insert(n);

        int ans = 0;

        for (int n : nums) {
            if (m.count(n - 1) == 0) {
                int curr = 0;
                while (m.count(n)) {
                    curr++;
                    n = n + 1;
                }
                ans = max(ans, curr);
            }
        }

        return ans;
    }
};
