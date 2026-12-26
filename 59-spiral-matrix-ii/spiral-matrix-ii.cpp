class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n, 0));
        int top = 0, bottom = n - 1;
        int left = 0, right = n - 1;
        int val = 1;
        int target = n * n;

        while (val <= target) {
            for (int col = left; col <= right && val <= target; ++col) {
                matrix[top][col] = val++;
            }
            ++top;

            for (int row = top; row <= bottom && val <= target; ++row) {
                matrix[row][right] = val++;
            }
            --right;

            for (int col = right; col >= left && val <= target; --col) {
                matrix[bottom][col] = val++;
            }
            --bottom;

            for (int row = bottom; row >= top && val <= target; --row) {
                matrix[row][left] = val++;
            }
            ++left;
        }

        return matrix;
    }
};