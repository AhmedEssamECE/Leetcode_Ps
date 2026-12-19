class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        set<int>rows;
        set<int>cols;
        int r=matrix.size();
        int col=matrix[0].size();
        for(int i=0;i<r;i++){
            for(int j=0;j<col;j++){
                if (matrix[i][j]==0){
                    rows.insert(i);
                    cols.insert(j);
                }

            }
        }
        for(int i=0;i<r;i++){
           for(int j=0;j<col;j++){
            if(rows.count(i) || cols.count(j)){
                matrix[i][j]=0;
            }
           }
        }}
      
    
};