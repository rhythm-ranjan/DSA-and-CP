class Solution {
public:
   
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        int rowa = 0;
        int rowb = m-1;
        int cola = 0;
        int colb = n-1;

        vector<int> v;
        
        while( rowa <= rowb && cola <= colb){

            for(int j = cola; j <= colb; j++){
                v.push_back(matrix[rowa][j]);
            }
            rowa++;

            for(int i = rowa; i<= rowb; i++){
                v.push_back(matrix[i][colb]);
            }
            colb--;

            if(rowa <= rowb){
                for(int j = colb; j >= cola; j--){
                    v.push_back(matrix[rowb][j]);
                }
                rowb--;
            }

            if(cola <= colb){
                for(int i = rowb; i>= rowa; i--){
                    v.push_back(matrix[i][cola]);
                }
                cola++;
            }

        }

        return v;
    }
    
};