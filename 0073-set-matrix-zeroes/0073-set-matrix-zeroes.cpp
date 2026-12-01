class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        bool firstRow=false;
        bool firstCol=false;
        //check if first row is intact
        for(int c=0;c<n;c++){
            if(matrix[0][c]==0){
                firstRow=true;
                break;
            }
        }
        //check if first col is intact
        for(int r=0;r<m;r++){
            if(matrix[r][0]==0){
                firstCol=true;
                break;
            }
        }
        //set markers in the first row and col
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][j]==0){
                    matrix[i][0]=0;
                    matrix[0][j]=0;
                }
            }
        }
        // make the row and col 0 if needed using marker
        for(int i=1;i<m;i++){
            for(int j=1;j<n;j++){
                if(matrix[i][0]==0|| matrix[0][j]==0){
                    matrix[i][j]=0;
                }
            }
        }
        if(firstRow){
            for(int c=0;c<n;c++){
                matrix[0][c]=0;
            }
        }
        if(firstCol){
            for(int r=0;r<m;r++){
                matrix[r][0]=0;
            }
        }
    }
};