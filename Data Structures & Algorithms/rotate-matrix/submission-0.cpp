class Solution {
public:
    /*
    flip each row along diagonal by swapping ith column with row
    reverse the array row by row
     1    2    3
    123  147  741
    456  258  852
    789  369  963
    */
    void rotate(vector<vector<int>>& matrix) {
        for (int i = 0; i < matrix.size(); ++i) { // transpose 
            for (int j = i + 1; j < matrix[0].size(); ++j) {
                swap(matrix[i][j], matrix[j][i]);
            }
            reverse(matrix[i].begin(), matrix[i].end()); // reverse
        }
    }
};