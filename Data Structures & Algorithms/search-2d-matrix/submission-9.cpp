class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for (int i = 0; i < matrix.size(); i++) {
            int l = 0;
            int h = matrix[i].size() - 1;
            int m = 0;
            while (l <= h) {
                m = int((l + h) / 2);
                if (matrix[i][m] == target) {
                    return true;
                } else if (matrix[i][m] < target) {
                    l = m + 1;
                } else {
                    h = m - 1;
                }
            }
        }
        return false;
    }
};
