class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>>upmat(n, vector<int>(n));
        for(int i =0; i<n ; i++){
            for(int j=0; j<n; j++){
                upmat[i][j]=matrix[n-1-j][i];
            }
        }
        for(int i =0; i<n ; i++){
            for(int j=0; j<n; j++){
                matrix[i][j]=upmat[i][j];
            }
        }
        
    }
};