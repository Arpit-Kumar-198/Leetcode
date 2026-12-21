class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        /*

        unordered_set<int> row,col;
        for(int i = 0; i < matrix.size(); i++){
            for(int j = 0; j < matrix[0].size(); j++){
                if(matrix[i][j] == 0){
                    row.insert(i);
                    col.insert(j);
                }
            }
        }
        for(auto r : row){
            for(int j = 0; j < matrix[0].size(); j++) matrix[r][j] = 0;
        }
        for(auto c : col){
            for(int i = 0; i < matrix.size(); i++) matrix[i][c] = 0;
        }
        return;

        */

        int m = matrix.size(), n = matrix[0].size();

        bool fr = false, fc = false;

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(matrix[i][j] == 0){
                    if(i == 0) fr = true;
                    if(j == 0) fc = true;
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }
        
        for(int i = 1; i < m; i++){
            for(int j = 1; j < n; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;
            }
        }

        if(fr){
            for(int j = 0; j < n; j++) matrix[0][j] = 0;
        }

        if(fc){
            for(int i = 0; i < m; i++) matrix[i][0] = 0;
        }

        return;
    }
};