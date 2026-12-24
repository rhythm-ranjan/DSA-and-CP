class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = (int)matrix.size();
        int n = (int)matrix[0].size();

        vector<pair<int,int>> vrow;
        vector<pair<int,int>> vcol;

        for(int i = 0; i<m ; i++){
            for(int j = 0; j<n; j++){
                if(matrix[i][j] == 0){
                    vrow.push_back({i,j});
                    continue;
                }
            }
        }

        for(int j = 0 ; j<n; j++){
            for(int i = 0; i<m; i++){
                if(matrix[i][j] == 0){
                    vcol.push_back({i,j});
                    continue;
                }
            }
        }

        for(auto it : vrow){

            // filling row
            for(int j = 0 ; j<n; j++){
                matrix[it.first][j] = 0;
            }

            // filling column
            for(int i = 0; i<m; i++){
                matrix[i][it.second] = 0;
            }

        }

        for(auto it : vcol){

            // filling row
            for(int j = 0 ; j<n; j++){
                matrix[it.first][j] = 0;
            }

            // filling column
            for(int i = 0; i<m; i++){
                matrix[i][it.second] = 0;
            }

        }

    }
};