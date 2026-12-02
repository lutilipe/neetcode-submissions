class Solution {
public:
    bool isPalindrome(string s) {
        string parsed = "";
        for (char c:s) {
            if (c >= 'A' && c <= 'Z') parsed.push_back((char)(c+32));
            if (c >= 'a' && c <= 'z') parsed.push_back(c);
            if (c >= '0' && c <= '9') parsed.push_back(c);
        }

        cout << parsed << endl;

        for (int i = 0; i < parsed.size()/ 2 ; i++) {
            if (parsed[i] != parsed[parsed.size() - i - 1]) return false;
        }

        return true;
    }
};
