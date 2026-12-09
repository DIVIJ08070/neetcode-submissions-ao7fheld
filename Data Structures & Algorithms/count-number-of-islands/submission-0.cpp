class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int,int>> q;
        int count = 0;
        vector<pair<int,int>> direction = {{1,0},{-1,0},{0,1},{0,-1}};
        for(int i = 0 ; i < m ; i++){
            for(int j = 0 ; j < n ; j++){
                if(grid[i][j]=='1'){
                    count+=1;
                    q.push({i,j});
                    grid[i][j] = '0';
                }
                while(!q.empty()){
                    pair<int,int> temp = q.front();
                    q.pop();
                    for(auto k:direction){
                        int ni = temp.first + k.first;
                        int nj = temp.second + k.second;

                        if(ni >= 0 && ni < m && nj >= 0 && nj < n && grid[ni][nj] == '1'){
                            q.push({ni,nj});
                            grid[ni][nj] = '0';
                        }
                    }
                }
            }
            
        }
        return count;
    }
};
