#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=10010;
int dis[maxn][maxn];
int vis[maxn][maxn];
int mov[4][2]={{-1,0},{1,0},{0,-1},{0,1}};
int f(int a,int b,int c,int d){
    return abs(a-c)+abs(b-d);
}
//

class Solution {
    public:
    int mindis( vector <vector<int>>grid,int sx,int sy,int tx,int ty){
          int m=grid.size();
          int n=grid[0].size();
          for (int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                dis[i][j]=INT_MAX;
                vis[i][j]=false;
            }
          }
          priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>> heap;
          heap.push({0+f(sx,sy,tx,ty),sx,sy});
          dis[sx][sy]=0;
        while(!heap.empty()){
            auto p=heap.top();
            heap.pop();
            int d=get<0>(p);
            int x=get<1>(p);
            int y=get<2>(p);
            if(vis[x][y]) continue;
            vis[x][y]=true;
            if(x==tx&&y==ty){
                return dis[x][y];
            }
            for(int i=0;i<4;i++){
                int nx=x+mov[i][0];
                int ny=y+mov[i][1];
                if(nx>=0&&ny>=0&&nx<m&&ny<n&&grid[nx][ny]==1&&!vis[nx][ny]&&dis[x][y]+1<dis[nx][ny]){
                    dis[nx][ny]=dis[x][y]+1;
                    heap.push({dis[x][y]+f(nx,ny,tx,ty),nx,ny});
                }
            }

        }
return -1;
          
}};
int main(){
    vector<vector<int>> grid = {
        {1,1,1},
        {1,0,1},
        {1,1,1}
    };
    Solution s;
    cout << s.mindis(grid, 0, 0, 2, 2);   // 输出 4
}
