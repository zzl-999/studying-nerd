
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
int dis[maxn];
bool enter[maxn];
int q[maxn];
int update[maxn];
int cnt=1;
int l=0;
int r=0;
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
    void jianli(vector<vector<int>> times,int n){
        build(n);
        for(const auto&edge:times){
            int u =edge[0];
            int v=edge[1];
            int w=edge[2];
            addedge(u,v,w);
        } 
    }

    bool spfa(int n){
    fill(dis + 1, dis + n + 1, 0x3f3f3f3f);
    fill(enter + 1, enter + n + 1, false);
    fill(update + 1, update + n + 1, 0);
        enter[1]=true;
        dis[1]=0;
        q[r++]=1;
        update[1]=1;
        while(l<r){
            int d=q[l++];
            enter[d]=false;
            for(int ei=head[d];ei!=0;ei=nxt[ei]){
                int w=to[ei];
                int f=weigh[ei];
                if(dis[d]+f<dis[w]){
                    dis[w] = dis[d] + f;
                if(!enter[w]){
                      enter[w]=true;
                      q[r++]=w;}
                update[w]++;
                if(update[w] == n){
                      return true;
                }
                    
                  }
                }
            }
            return false;
        }
        /*假如一共n个点，最多正常更新 n-1 次。
如果某个点被更新到第n次，就判定存在负环，和updateCnt[v]++==n对应上*/
        
    int main()
{
    /* ==========样例1：存在负环（3个点，1→2,2→3,3→2，环权和-1）==========
    int n = 3, m = 3;
    vector<vector<int>> edges = {
        {1,2,2},
        {2,3,-3},
        {3,2,1}
    };
    */
    
    // ==========样例2：无负环，把上面注释掉，打开下面这一段==========
    int n=3,m=2;
     vector<vector<int>> edges={
         {1,2,5},
         {2,3,1}
     };

    jianli(edges,n);
    if(spfa(n)) cout<<"存在负环"<<endl;
    else cout<<"无负环"<<endl;
    return 0;
}