#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=10010;
int head[maxn];
int nxt[maxn];
int to[maxn];
int weigh[maxn];
int cnt=1;
void build(int n){
    cnt=1;
    fill(head+1,head+n+1,0);
}
 void addedge(int v,int w,int c){
       nxt[cnt]=head[v];
       head[v]=cnt;
       to[cnt]=w;
       weigh[cnt]=c;
       cnt++;
    };
    /*
    头插法建立
    head长度跟顶点个数相同
    head[1]=2记录的是1号点的“最后”一个边
    next和to都跟边个数相同（cnt）
    next[1]=2记录同一个顶点下的1号边和二号边
    to[1]=2记录是1号边的连接到的顶点
    */
class Solution {
    public:
    void jianli(vector<vector<int>> times,int n){
        build(n);
        for(const auto&edge:times){
            int u =edge[0];
            int v=edge[1];
            int w=edge[2];
            addedge(u,v,w);
        } 
    }
    vector<int> throughu(int u){
        vector<int> uto;
        for(int ei=head[u];ei!=0;ei=nxt[ei]){
            uto.push_back(to[ei]);
        }
        return uto;
    }
};