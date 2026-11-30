class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size(), n = mat[0].size();
        
        // Step 1: Base condition — return original if sizes mismatch
        if (m * n != r * c) return mat;
        
        // Steps 2 & 3 combined: fill directly using linear index mapping
        vector<vector<int>> res(r, vector<int>(c));
        for (int i = 0; i < m * n; ++i) {
            res[i / c][i % c] = mat[i / n][i % n];
        }
        return res;
    }
};