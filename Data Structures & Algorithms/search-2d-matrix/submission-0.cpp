class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i=0,j=matrix[0].size()-1;
        for(int k=0;k<matrix.size();k++){
            if((k+1)<matrix.size() && matrix[k+1][0]<=target){
                continue;
            }
            while(i<=j){
                int mid=(i+j)/2;
                if(matrix[k][mid]==target)
                    return true;
                if(matrix[k][mid]<target)
                    i=mid+1;
                else
                    j=mid-1;
            }
            i=0,j=matrix[0].size()-1;
        }
        return false;
    }
};
