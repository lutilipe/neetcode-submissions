class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;


            int l = i+1; int r = nums.size() - 1;

            while (r > l) {
                int x = nums[l]; int y = nums[r];
                int sum = nums[i] + x + y;
                if (sum == 0) {
                    ans.push_back({nums[i], x, y});
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1]) {
                        l++;
                    }
                } else if (sum > 0) {
                    r--;
                } else {
                    l++;
                }
            }

        }

        return ans;
    }
};
