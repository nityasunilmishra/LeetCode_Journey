class Solution {
public:
    void funcn(vector<vector<char>>& board, string word, int i, int j, int k,
               bool& flag) {
        if (k == word.size()) {
            flag = true;
            return;
        } else if (i == board.size() || j == board[0].size() || i < 0 || j < 0)
            return;
        else if (word[k] == board[i][j]) {
            char temp=board[i][j];
            board[i][j]='#';
            funcn(board, word, i + 1, j, k + 1, flag);
            funcn(board, word, i, j + 1, k + 1, flag);
            funcn(board, word, i - 1, j, k + 1, flag);
            funcn(board, word, i, j - 1, k + 1, flag);
            board[i][j]=temp;
        } else {
            return;
        }
    }
    bool exist(vector<vector<char>>& board, string word) {
        bool flag = false;
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {
                funcn(board, word, i, j, 0, flag);
                if(flag==true) break;
            }
        }
        return flag;
    }
};