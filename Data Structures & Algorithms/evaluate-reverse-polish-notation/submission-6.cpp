class Solution {
public:
    bool isOp(string s) {
        return s == "+" || s == "-" || s == "*" || s == "/";
    }

    int evalRPN(vector<string>& tokens) {
        stack<int> st;

        for (string s : tokens) {
            if (isOp(s)) {
                int a = st.top(); st.pop();
                int b = st.top(); st.pop();

                int r = 0;

                if (s == "+") r = a+b;
                else if (s == "-") r = b-a;
                else if (s == "*") r = a*b;
                else r = b/a;

                st.push(r);
            } else {
                st.push(stoi(s));
            }
        }

        return st.top();
    }
};
