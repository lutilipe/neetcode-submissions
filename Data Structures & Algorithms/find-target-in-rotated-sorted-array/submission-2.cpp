class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;

        while (r >= l) {
            int m = l + (r-l)/2;
            if (nums[m] == target) return m;

            if (nums[m] > nums[r]) {
                if (target >= nums[l] && target < nums[m]) r=m-1;
                else l=m+1;
            } else {
                if (target <= nums[r] && target > nums[m]) l=m+1;
                else r=m-1;
            }
        }

        return -1;
    }
};
