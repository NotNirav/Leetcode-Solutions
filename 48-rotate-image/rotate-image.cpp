class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int size = matrix.size();
        for(int i = 0;i <size/2;i++){
            for(int j = i;j<size-i-1;j++){
                int n = size-j-1;
                int swap = matrix[i][j];
                matrix[i][j] = matrix[n][i];
                matrix[n][i] = matrix[size - 1 - i][n];
                matrix[size - 1 - i][n] = matrix[j][size - 1 - i];
                matrix[j][size - 1 - i] = swap;
            }
        }
    }
};