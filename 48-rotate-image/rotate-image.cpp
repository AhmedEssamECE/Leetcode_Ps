class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int tmp;
        int row=matrix.size();
        int column=matrix[0].size();
        for(int i=0;i<row;i++){
            for(int j=i+1;j<column;j++){
                tmp=matrix[i][j];
                matrix[i][j]=matrix[j][i];
                matrix[j][i]=tmp;
            }
        }
        for(int i=0;i<=row-1;i++){
        reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};