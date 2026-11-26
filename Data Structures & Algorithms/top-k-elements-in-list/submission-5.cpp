class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        for (int n : nums) {
            m[n]++;
        }

        vector<pair<int,int>> a;
        for (auto& it: m) {
            a.push_back({it.second, it.first});
        }
        sort(a.begin(), a.end());

        vector<int> ans;
        for (int i = 0; i < k; i++) {
            int idx = a.size() - i - 1;
            ans.push_back(a[idx].second);
        }
        return ans;
    }
};
