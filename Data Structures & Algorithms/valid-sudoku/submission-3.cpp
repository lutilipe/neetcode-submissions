class Solution {
    int m, n;
public:
    int quadrant(int i, int j) {
        return (i / 3) * 3 + (j / 3);
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        m = board.size();
        n = board[0].size();

        vector<set<char>> v(9);

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                char c = board[i][j];

                if (c == '.') continue;

                for (int k = 0; k < m; k++) {
                    if (k!= i && board[k][j] == c) return false;
                }

                for (int k = 0; k < n; k++) {
                    if (k!= j && board[i][k] == c) return false;
                }

                int q = quadrant(i,j);
                if (v[q].count(board[i][j])) return false;

                v[q].insert(board[i][j]);
            }
        }

        return true;
    }
};
