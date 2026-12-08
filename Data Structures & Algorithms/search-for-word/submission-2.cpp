
class Solution {
public:
    int m, n;

    vector<vector<int>> dir{
        {1, 0}, {-1, 0}, {0, 1}, {0, -1}
    };

    bool find(int i, int j, vector<vector<char>>& board,
              vector<vector<bool>>& visited,
              int idx, const string& word) {

        if (idx == word.size()) {
            return true;
        }

        if (i < 0 || j < 0 || i >= m || j >= n ||
            visited[i][j]) {
            return false;
        }

        if (board[i][j] != word[idx]) {
            return false;
        }

        visited[i][j] = true;

        for (auto d : dir) {
            int ni = i + d[0];
            int nj = j + d[1];

            if (find(ni, nj, board, visited, idx + 1, word)) {
                visited[i][j] = false;
                return true;
            }
        }

        visited[i][j] = false;
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        if (board.empty() || board[0].empty() || word.empty()) {
            return false;
        }

        m = board.size();
        n = board[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (find(i, j, board, visited, 0, word)) {
                    return true;
                }
            }
        }

        return false;
    }
};
