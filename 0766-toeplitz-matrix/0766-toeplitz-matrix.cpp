class Solution {
public:
    bool isToeplitzMatrix(vector<vector<int>>& matrix) {
        int val=matrix[0][0];
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[i].size();j++)
            {
                if(i>=1 && j>=1 && matrix[i][j]==matrix[i-1][j-1])
                    continue;
                else if(i>=1 && j>=1 && matrix[i][j]!=matrix[i-1][j-1])
                    return false;
            }
        }
        return true;
    }
};