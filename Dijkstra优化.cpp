//优化通过自己建立堆并且实时更新堆内容减少堆内无效内容实现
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
int ans;
int where[maxn];
//记录在堆里的位置，🟰-1没进过，🟰-2出去并且无效
int dis[maxn];
//记录最小距离
int heapsize;
//堆的大小
int heap[maxn];
//heap记录的是顶点
void build(int n){
    cnt=1;
    ans=0;
    heapsize=0;
    fill(head+1,head+n+1,0);
    fill(where+1,where+n+1,-1);
    fill(dis+1,dis+n+1,INT_MAX);
}
void swaph(int i,int n){
    int tmp=heap[i];
    heap[i]=heap[n];
    heap[n]=tmp;
    where[heap[i]]=i;
    where[heap[n]]=n;
}
//交换在堆中的位置和where数组的记录
void heapinsert(int i){
   while(dis[heap[i]]<dis[heap[(i-1)/2]]){
    swaph(i,(i-1)/2);
    i=(i-1)/2;
   }
}
//由下到上更新堆
void heapify(int i){
    int l=1;
    while(l<heapsize){
    int best= l+1<heapsize&&dis[heap[l+1]]<dis[heap[l]]?l+1:l;
    if(dis[heap[best]]>=dis[heap[i]]){
       break;
    }
    swaph(i,best);
    i=best;
    l=i*2+1;
}
}
//从上到下更新堆
int pop(){
    int p=heap[0];
   swaph(0,--heapsize);
   heapify(0);
   where[p]=-2;
   return p;
}
//弹出堆中最小距离并且无效化该点
void addOrupdateOrIgnore(int u,int w){
  if(where[u]==-1){
        heap[heapsize]=u;
        where[u]=heapsize++;
        dis[u]=w;
        heapinsert(where[u]);
    }
    else if(where[u]>=0){
        dis[u]=min(w,dis[u]);
        heapinsert(where[u]);
    }
  }
//实时更新距离与堆
 void addedge(int v,int w,int c){
       nxt[cnt]=head[v];
       head[v]=cnt;
       to[cnt]=w;
       weigh[cnt]=c;
       cnt++;
    };
bool isempty(){
    if(heapsize==0){
        return true;
    }
    else{
        return false;
    }
}
 int youhua(vector<vector<int>> times,int n,int s){
        build(n);
        for(const auto&edge:times){
            int u =edge[0];
            int v=edge[1];
            int w=edge[2];
            addedge(u,v,w);
        } 
        addOrupdateOrIgnore(s,0);
        while(!isempty()){
            int u=pop();
            for(int ei=head[u];ei!=0;ei=nxt[ei]){
                addOrupdateOrIgnore(to[ei],dis[u]+weigh[ei]);
            }
        }
            for(int i=1;i<=n;i++){
                if(dis[i]==INT_MAX){
                    ans=-1;
                    break;
                }
                ans=max(ans,dis[i]);
            }
            return ans;
        }
    
// 测试主函数
int main() {
    // 用例 1：经典连通图 (LeetCode 743 示例 1)
    // 图结构：2->1(1), 2->3(1), 3->4(1)
    // 从节点 2 出发，到达所有点的最短距离分别为：dis[1]=1, dis[2]=0, dis[3]=1, dis[4]=2
    // 最大值是 2
    vector<vector<int>> times1 = {{2, 1, 1}, {2, 3, 1}, {3, 4, 1}};
    int n1 = 4, s1 = 2;
    cout << "测试用例 1 结果: " << youhua(times1, n1, s1) << " (期望输出: 2)" << endl;


    // 用例 2：不可达图 (LeetCode 743 示例 2)
    // 图结构：1->2(1)，共 3 个节点，节点 3 是孤立的
    // 从节点 1 出发，无法到达节点 3，应该返回 -1
    vector<vector<int>> times2 = {{1, 2, 1}};
    int n2 = 3, s2 = 1;
    cout << "测试用例 2 结果: " << youhua(times2, n2, s2) << " (期望输出: -1)" << endl;


    // 用例 3：复杂一点的连通图
    // 图结构：1->2(1), 1->3(4), 2->3(2), 3->4(5)
    // 从节点 1 出发：
    // dis[1]=0
    // dis[2]=1 (直接走 1->2)
    // dis[3]=3 (走 1->2->3，长度为 1+2=3，比直接走 1->3 的 4 要短)
    // dis[4]=8 (走 1->2->3->4，长度为 3+5=8)
    // 最大值是 8
    vector<vector<int>> times3 = {{1, 2, 1}, {1, 3, 4}, {2, 3, 2}, {3, 4, 5}};
    int n3 = 4, s3 = 1;
    cout << "测试用例 3 结果: " << youhua(times3, n3, s3) << " (期望输出: 8)" << endl;

    return 0;
}