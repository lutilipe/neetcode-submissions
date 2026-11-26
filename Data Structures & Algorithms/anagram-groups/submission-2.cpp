class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> m;
        for (string s : strs) {
            string tmp = s;
            sort(tmp.begin(), tmp.end());
            m[tmp].push_back(s);
        }

        vector<vector<string>> ans;
        for (auto& it : m) {
            vector<string> tmp;
            for (string s : it.second) {
                tmp.push_back(s);
            }
            ans.push_back(tmp);
        }

        return ans;
    }
};
