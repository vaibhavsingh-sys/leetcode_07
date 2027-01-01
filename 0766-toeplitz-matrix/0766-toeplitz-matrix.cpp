class Solution {
public:
    bool dfs(vector<vector<int>>& matrix, int i, int j){
        int n = matrix.size();
        int m = matrix[0].size();
        if(i >= n-1 || j >= m-1){
            return true;
        }
        if(matrix[i+1][j+1] != matrix[i][j]){
            return false;
        }
        return dfs(matrix, i+1, j+1);
    }
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        for(int j = 0; j < m; j++){
            if(!dfs(matrix, 0, j)){
                return false;
            }
        }
        for(int i = 0; i < n; i++){
            if(!dfs(matrix, i, 0)){
                return false;
            }
        }
        return true;
    }
};