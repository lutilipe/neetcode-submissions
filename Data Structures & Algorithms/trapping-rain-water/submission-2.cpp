class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> sufix(height.size());
        vector<int> prefix(height.size());

        for (int i = 1; i < height.size(); i++) {
            prefix[i] = max(height[i-1], prefix[i-1]);

            int idx = height.size() - 1 - i;
            sufix[idx] = max(height[idx+1], sufix[idx+1]);
        }

        int t = 0;

        for (int i = 0; i < height.size(); i++) {
            t += max(min(prefix[i], sufix[i]) - height[i], 0);
        }

        return t;
    }
};
