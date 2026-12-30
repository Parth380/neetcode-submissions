class Solution {
public:
 int dfs(vector<vector<int>> &grid,int i,int j){
    
    int rows=grid.size();
    int cols=grid[0].size();
    if(i<0||j<0||i>=rows||j>=cols||grid[i][j]==0){
        return 0;
    }
    grid[i][j]=0;
    
   return 1+ dfs(grid,i-1,j)
         + dfs(grid,i+1,j)
           +  dfs(grid,i,j-1)
           + dfs(grid,i,j+1);
    



 }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
       int maxarea=0;
       if(grid.empty()){
        return 0;
       }
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                  int area=  dfs(grid,i,j);
                   maxarea=max(area,maxarea);
                }
            }
        }
        return maxarea;
         
    }

    
};
