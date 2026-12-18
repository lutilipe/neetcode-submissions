class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, double>> t(position.size());
        for (int i = 0;i < position.size(); i++) {
            t[i] = {position[i], (target - position[i]) / (double)speed[i]};
        }

        sort(t.begin(), t.end(), [](pair<int, double>&a,pair<int, double>&b) {
            return a.first > b.first;
        });

        stack<double> st;
        st.push(t[0].second);

        for (int i = 1; i < t.size(); i++) {
            if (st.top() < t[i].second) {
                st.push(t[i].second);
            }
        }

        return st.size();
    }
};

// get time
// sort positionw

// 6, 2.666, 5
