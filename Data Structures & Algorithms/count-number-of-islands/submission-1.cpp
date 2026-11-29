class Solution {
public:
    void bfs_traversal(vector<vector<int>>& visited, const vector<vector<char>>& grid, int i, int j, const int m, const int n, int& count)
    {
        queue<pair<int,int>> q;
        q.push({i,j});
        visited[i][j]=1;
        count++;
        while(!q.empty())
        {
            pair<int,int> a = q.front();
            q.pop();
            int x = a.first;
            int y = a.second;
            if(x>0 && grid[x-1][y]=='1' && visited[x-1][y]==0)
            {
                q.push({x-1,y});
                visited[x-1][y]=1;
            }
            if(y>0 && grid[x][y-1]=='1' && visited[x][y-1]==0)
            {
                q.push({x,y-1});
                visited[x][y-1]=1;
            }
            if(x<m-1 && grid[x+1][y]=='1' && visited[x+1][y]==0)
            {
                q.push({x+1,y});
                visited[x+1][y]=1;
            }
            if(y<n-1 && grid[x][y+1]=='1' && visited[x][y+1]==0)
            {
                q.push({x,y+1});
                visited[x][y+1]=1;
            }
        }
        return;
    }
    int numIslands(vector<vector<char>>& grid) {
        int count=0;
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> visited(m,vector<int>(n,0));
        for(int i=0; i<m; i++)
        {
            for(int j=0; j<n; j++)
            {
                if(grid[i][j]=='1' && visited[i][j]==0)
                {
                    bfs_traversal(visited,grid,i,j,m,n,count);
                }
            }
        }
        return count;

    }
};
