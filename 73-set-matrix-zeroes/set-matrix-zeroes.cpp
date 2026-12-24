
// O(m+n) space solution

/*
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = (int)matrix.size();
        int n = (int)matrix[0].size();

        vector<pair<int, int>> vrow;
        vector<pair<int, int>> vcol;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (matrix[i][j] == 0) {
                    vrow.push_back({i, j});
                    continue;
                }
            }
        }

        for (int j = 0; j < n; j++) {
            for (int i = 0; i < m; i++) {
                if (matrix[i][j] == 0) {
                    vcol.push_back({i, j});
                    continue;
                }
            }
        }

        for (auto it : vrow) {

            // filling row
            for (int j = 0; j < n; j++) {
                matrix[it.first][j] = 0;
            }

            // filling column
            for (int i = 0; i < m; i++) {
                matrix[i][it.second] = 0;
            }
        }

        for (auto it : vcol) {

            // filling row
            for (int j = 0; j < n; j++) {
                matrix[it.first][j] = 0;
            }

            // filling column
            for (int i = 0; i < m; i++) {
                matrix[i][it.second] = 0;
            }
        }
    }
};

*/



// O(1) space solution 
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        
        int m = (int)matrix.size();
        int n = (int)matrix[0].size();

        int col1_check = 0;

        for(int j = 0 ; j<n; j++){
            if(matrix[0][j] == 0){
                col1_check = 1;
                break;
            }
        }

        int row1_check = 0;

        for(int i = 0 ; i<m; i++){
            if(matrix[i][0] == 0){
                row1_check = 1;
                break;
            }
        }

        //making security guards
        for(int i = 1; i<m; i++){
            for(int j = 1; j<n; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        // assigning zeroes according to the security gurads.
        for(int i = 1; i<m; i++){
            for(int j = 1; j<n; j++){

                if(matrix[i][j] != 0){
                    if(matrix[i][0] == 0){
                        matrix[i][j] = 0;
                    } 
                    else if(matrix[0][j] == 0){
                        matrix[i][j] = 0;
                    }
                }

            }
        }

        if(col1_check){
            for(int j = 0; j<n; j++){
                matrix[0][j] = 0;
            }
        }

        if(row1_check){
            for(int i = 0; i<m; i++){
                matrix[i][0] = 0;
            }
        }

    }
};