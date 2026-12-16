
class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {

         for (int i = 0; i < 9; i++) {
            vector<int> row(9, 0);
            vector<int> col(9, 0);

            for (int j = 0; j < 9; j++) {

                 if (board[i][j] != '.') {
                    int num = board[i][j] - '1';

                    if (row[num] == 1)
                        return false;

                    row[num] = 1;
                }

                
                if (board[j][i] != '.') {
                    int num = board[j][i] - '1';

                    if (col[num] == 1)
                        return false;

                    col[num] = 1;
                }
            }
        }

        // Check 3x3 boxes
        for (int row = 0; row < 9; row += 3) {
            for (int col = 0; col < 9; col += 3) {

                vector<int> box(9, 0);

                for (int i = 0; i < 3; i++) {
                    for (int j = 0; j < 3; j++) {

                        char c = board[row + i][col + j];

                        if (c != '.') {
                            int num = c - '1';

                            if (box[num] == 1)
                                return false;

                            box[num] = 1;
                        }
                    }
                }
            }
        }

        return true;
    }
};
