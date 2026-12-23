class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mp = 0;
        int c = prices[0];
        for (int i = 1; i < prices.size();i ++) {
            c = min(c, prices[i]);
            mp = max(mp, prices[i] - c);
        }
        return mp;
    }
};
