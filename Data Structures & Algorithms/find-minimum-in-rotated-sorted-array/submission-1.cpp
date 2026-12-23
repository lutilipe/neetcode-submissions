class Solution {
public:
    int findMin(vector<int> &nums) {
        int  l = 0;
        int r = nums.size() - 1;

        while (r > l) {
            int m = l + (r-l)/2;
            if (nums[m] <= nums[r]) r=m;
            else l=m+1;
        }

        return nums[l];
    }
};

// 1, 2, 3, 4, 5, 6
// 6, 1, 2, 3, 4, 5
// 3, 4, 5, 6, 1, 2
// 5, 6, 1, 2, 3, 4

// if n[R] > n[M] -> min in the left (or the number) -> R = mid
// 