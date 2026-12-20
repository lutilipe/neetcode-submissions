class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();

        int l = 0;
        int r = m - 1;

        while (r > l) {
            int mid = l + (r-l)/2;
            if (target <= matrix[mid][n-1]) {
                r=mid;
            } else {
                l = mid+1;
            }
        }

        int row = l;

        l = 0;
        r = n - 1;

        while (r >= l) {
            int mid = l + (r-l)/2;
            if (target == matrix[row][mid]) return true;
            else if (target > matrix[row][mid]) {
                l=mid+1;
            } else {
                r = mid-1;
            }
        }

        return false;
    }
};
