//最长递增路径
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
int dp[maxn+1][maxn+1];
int dx[4]={-1,1,0,0};
int dy[4]={0,0,-1,1};
int f(vector<vector<int>> &grid,int p,int q){
    int m=grid.size();
    int n=grid[0].size();
    if(dp[p][q]){
        return dp[p][q];
    }
    int ans=1;
    for(int i=0;i<4;i++){
        int x=p+dx[i];
        int y=q+dy[i];
        if(x>=m||y>=n||x<0||y<0){
        continue;
    }
        if(grid[x][y]<grid[p][q])
        ans=max(ans,1+f(grid,x,y));
    }
   return dp[p][q] = ans;
}

int longestIncreasingPath(vector<vector<int>>& grid) {
    int  m = grid.size();
    int n = grid[0].size();
    int ans = 0;
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j) dp[i][j] = 0;
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            ans = max(ans, f(grid, i, j));                // 每个格子都当一次起点
    return ans;
}
int main() {
    vector<vector<int>> g1 = {{9,9,4},{6,6,8},{2,1,1}};
    vector<vector<int>> g2 = {{3,4,5},{3,2,6},{2,2,1}};
    vector<vector<int>> g3 = {{1}};
    vector<vector<int>> g4 = {{7,8,9},{4,5,6},{1,2,3}};
    cout << "g1 = " << longestIncreasingPath(g1) << "  (4)\n";
    cout << "g2 = " << longestIncreasingPath(g2) << "  (4)\n";
    cout << "g3 = " << longestIncreasingPath(g3) << "  (1)\n";
    cout << "g4 = " << longestIncreasingPath(g4) << "  (5)\n";
}