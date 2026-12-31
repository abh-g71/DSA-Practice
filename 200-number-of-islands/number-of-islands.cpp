class Solution {
public:
    void dfs(int i , int j , vector<vector<char>>& grid){
        int n = grid.size();
        int m = grid[0].size();

        if(i >= n || i < 0 || j >= m || j <0 || grid[i][j] == '0'){
            return ;
        }
        grid[i][j] = '0';

        dfs(i+1,j,grid);
        dfs(i-1, j ,grid);
        dfs(i,j+1,grid);
        dfs(i, j-1,grid);

    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        //vector<vector<int>>vis(n,vector<int>(m,0));
        int count = 0;
        
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                
                    if(grid[i][j] =='1'){
                        dfs(i,j,grid);
                        count++;
                    }
                
            }
        }
        return count;
    }
};