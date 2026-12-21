class Solution {
public:
    bool isValid(vector<int>& piles, int m, int h) {
        int t = 0;
        for (double n : piles) {
            t += ceil(n / m);
        }
        return t <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int r = *max_element(piles.begin(), piles.end());
        int l = 1;

        while (r > l) {
            int m = l + (r -l) / 2;

            if (isValid(piles, m, h)) {
                r = m;
            } else {
                l = m+1;
            }
        }

        return l;
    }
};

// k = 1 -> max H
// k = max = max N in piles

// easy -> 1 .. max N. First valid -> return
// optimized: BS