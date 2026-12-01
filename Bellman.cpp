#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=10010;
int cur[maxn];
int nxt[maxn];
int achievet(vector<vector<int>> flights,int s,int t,int n,int k){
    for (int i=0;i<n;i++){
        cur[i]=INT_MAX;
    }
    cur[s]=0;
    int m=flights.size();

    for (int i=0;i<=k;i++){
     for(int p=0;p<n;p++) nxt[p] = cur[p];
     for(int j=0;j<m;j++){
        int a=flights[j][0];
        int b=flights[j][1];
        int d=flights[j][2];
        if(cur[a] != INT_MAX&&nxt[b]>cur[a]+d){
          nxt[b]=cur[a]+d;
        }
        //比较时，cur是旧值nxt一直更新，cur不是max可以修改，小于nxt可以优化
        //用cur数组保证只会改变一次
     }
     for(int p=0;p<n;p++) cur[p] = nxt[p];
    }
return cur[t]==INT_MAX?-1:cur[t];
}
int main() {
    // 测试样例
    vector<vector<int>> f = {{0,1,100},{1,2,100},{0,2,500}};
    cout << achievet(f,0,2,3,1) << endl;
    return 0;
}