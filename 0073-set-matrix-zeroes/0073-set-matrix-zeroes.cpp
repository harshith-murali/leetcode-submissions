class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        bool firstRowImpacted = false;
        bool firstColImpacted = false;

        for(int col = 0; col < m; col++){
            if(matrix[0][col] == 0){
                firstRowImpacted = true;
            }
        }

        for(int row = 0; row < n; row++){
            if(matrix[row][0] == 0){
                firstColImpacted = true;
            }
        }

        // Set markers
        for(int i = 1; i < n; i++){
            for(int j = 1; j < m; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        // Use markers
        for(int i = 1; i < n; i++){
            for(int j = 1; j < m; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        if(firstRowImpacted){
            for(int col = 0; col < m; col++){
                matrix[0][col] = 0;
            }
        }

        if(firstColImpacted){
            for(int row = 0; row < n; row++){
                matrix[row][0] = 0;
            }
        }
    }
};