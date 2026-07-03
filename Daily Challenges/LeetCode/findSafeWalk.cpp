// LeetCode 3286 Date : 02-07-26

#include<iostream>
#include<vector>
#include<deque>
#include<climits>
using namespace std;

bool findSafeWalk(vector<vector<int>>& grid, int health) {
       int m = grid.size();
       int n = grid[0].size();

       vector<vector<int>> dist(m,vector<int>(n,INT_MAX));
       deque<pair<int,int>> dq;

       int sr = 0;
       int sc = 0;

       dist[sr][sc] = 0;

       dq.push_front({sr,sc});

       int dr[] = {0,0,1,-1};
       int dc[] = {1,-1,0,0};

       while(!dq.empty()){
            int r = dq.front().first;
            int c = dq.front().second;
            dq.pop_front();

            for(int i=0;i<4;i++){
                int nr = r + dr[i];
                int nc = c + dc[i];

                if(nr >= 0 && nr < m && nc >= 0 && nc < n){
                    int wt;

                    if((!grid[r][c] && grid[nr][nc]) || (grid[r][c] && grid[nr][nc])) wt = 1;
                    else wt = 0;

                    if(dist[r][c] + wt < dist[nr][nc]){
                        dist[nr][nc] = dist[r][c] + wt;

                        if(wt == 0) dq.push_front({nr,nc});
                        else dq.push_back({nr,nc});
                    }
                }
            }
       }

       if(grid[sr][sc]) dist[m-1][n-1] += 1;

    cout<<dist[m-1][n-1];

       if(dist[m-1][n-1] < health) return true;
       else return false;
}

int main(){
    int m,n;
    cin>>m>>n;
    vector<vector<int>> grid(m,vector<int>(n));

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>grid[i][j];
        }
    }

    int health;
    cin>>health;

    cout<<findSafeWalk(grid,health);

    return 0;
}