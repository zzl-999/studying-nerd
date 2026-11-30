#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=1001;
int dis[maxn][maxn];
void build(vector<vector<int>> times,int n){
    int m=times.size();
    for (int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            dis[i][j]=INT_MAX;
        }
        dis[i][i]=0;
    }
    for(int i=0;i<m;i++){
    int u = times[i][0], v = times[i][1], w = times[i][2];
    dis[u][v] = min(dis[u][v], w);  
}
//跳板必须先便利
    for(int bridge=0;bridge<n;bridge++){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
             if(dis[i][bridge]!=INT_MAX&&dis[bridge][j]!=INT_MAX&&dis[i][bridge]+dis[bridge][i]<dis[i][j]){
                dis[i][j]=dis[i][bridge]+dis[bridge][j];
             }
            }
        }
    }
}
int main(){
    vector<vector<int>> times = {
        {0, 1, 1},
        {1, 2, 2},
        {0, 2, 5},
        {2, 3, 1}
    };
    int n = 4;              

    build(times, n);

    cout << "    ";
    for(int j=0;j<n;j++) cout << j << "   ";
    cout << "\n";
    for(int i=0;i<n;i++){
        cout << i << " : ";
        for(int j=0;j<n;j++){
            if(dis[i][j]==INT_MAX) cout << "INF\t";
            else cout << dis[i][j] << "\t";
        }
        cout << "\n";
    }
    return 0;
}
