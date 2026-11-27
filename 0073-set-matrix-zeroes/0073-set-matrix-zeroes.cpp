class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<int>row;
        vector<int>col;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(matrix[i][j]==0){
                   row.push_back(i);
                   col.push_back(j); 
                }
            }
        }
        for(int r=0;r<row.size();r++){
            for(int c=0;c<n;c++){
                matrix[row[r]][c]=0;
            }
        }
        for(int c=0;c<col.size();c++){
            for(int r=0;r<m;r++){
                matrix[r][col[c]]=0;
            }
        }
    }
};