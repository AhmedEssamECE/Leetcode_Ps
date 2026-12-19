class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int r=matrix.size();
        int c=matrix[0].size();
        int l=0;
        int ri=c-1;
        int t=0;
        int b=r-1;
        vector<int> ans;
        while(l<=ri && t<=b){
        for(int i=l;i<=ri;i++){
            ans.push_back(matrix[t][i]);
        }
        t++;
        for(int i=t;i<=b;i++){
            ans.push_back(matrix[i][ri]);
        }
        ri--;
        if(t<=b){
        for(int i=ri;i>=l;i--){
            ans.push_back(matrix[b][i]);
        }
        b--;
        }
        if(l<=ri){
        for(int i=b;i>=t;i--){
            ans.push_back(matrix[i][l]);
        }
        l++;}

        
    }
    return ans;
    }
};