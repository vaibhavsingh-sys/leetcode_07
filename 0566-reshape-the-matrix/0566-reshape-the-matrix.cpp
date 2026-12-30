class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        vector<int>vec;
        for(int i = 0; i < mat.size(); i++){
            for(int j = 0; j < mat[0].size(); j++){
                vec.push_back(mat[i][j]);
            }
        }
        int k = 0;
        vector<vector<int>>rep(r, vector<int>(c));
        if(mat.size() * mat[0].size() != r * c) return mat;
        for(int i = 0; i < r; i++){
            for(int j = 0; j < c; j++){
                rep[i][j] = vec[k];
                k++;
            }
        }
        return rep;
    }
};