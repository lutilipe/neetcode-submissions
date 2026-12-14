class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0; int r = heights.size() - 1;
        int m = 0;
        while (r > l) {
            int w = r - l;
            int h = min(heights[l], heights[r]);
            m = max(m, w*h);
            if (heights[l] > heights[r]) r--;
            else l++;
        }
        return m;
    }
};
