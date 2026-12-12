
class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int island = 0;

        vector<vector<int>> visited(m, vector<int>(n, 0));

        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] == '0') continue;
                if(visited[i][j] == 1) continue;

                island++;

                queue<pair<int,int>> q;

                q.push({i,j});
                visited[i][j] = 1;

                while(!q.empty()) {

                    int a = q.front().first;
                    int b = q.front().second;

                    q.pop();

                    for(int k = 0; k < 4; k++) {

                        int x = a + dx[k];
                        int y = b + dy[k];

                        if(x >= 0 && y >= 0 && x < m && y < n &&
                           grid[x][y] == '1' && visited[x][y] == 0) {

                            q.push({x,y});
                            visited[x][y] = 1;
                        }
                    }
                }
            }
        }

        return island;
    }
};
