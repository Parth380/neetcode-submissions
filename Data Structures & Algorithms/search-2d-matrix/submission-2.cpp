class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
     if(matrix.empty()){
        return 0;
     }
        int rows=matrix.size();
        int cols=matrix[0].size();
        int total =rows*cols;
        int start=0;
        int end=total-1;
        while(start<=end){
            
           int mid=start+(end-start)/2;
            int row=mid/cols;
            int col=mid%cols;
            if(target>matrix[row][col]){
                start=mid+1;
            }
            else if(target<matrix[row][col]){
                end=mid-1;
            }
            else if(target==matrix[row][col]){
                return 1;
            }
        }
        return 0;
        
    }
};
