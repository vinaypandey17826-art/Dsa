class Solution {
public:
    int totalNQueens(int n) {
        int count = 0;
        auto backtrack = [&](auto& self, int row, int cols, int diag1, int diag2) -> void {
            if (row == n) {
                ++count;
                return;
            }
            int available = ((1 << n) - 1) & ~(cols | diag1 | diag2);
            while (available) {
                int bit = available & -available;
                available ^= bit;
                self(self, row + 1, cols | bit, (diag1 | bit) << 1, (diag2 | bit) >> 1);
            }
        };
        backtrack(backtrack, 0, 0, 0, 0);
        return count;
    }
};