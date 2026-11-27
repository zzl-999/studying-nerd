#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

class Solution {
    public:
    int N(vector<vector<int>>times,int n,int s){
        vector<vector<pair<int,int>>>graph(n+1);
        for (const auto&edge:times){
            int u=edge[0];
            int v=edge[1];
            int w=edge[2];
            graph[u].push_back({v,w});
        }
        vector<int> dist(n+1,INT_MAX);
        dist[s]=0;
        vector<bool> vist(n+1,false);
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>heap;
        heap.push({0,s});
        while(!heap.empty()){
            auto u = heap.top();
            heap.pop();
            int d=u.first;
            int v=u.second;
            if(vist[v]){
                continue;
            }
            vist[v]=true;
            for (const auto&edge:graph[v]){
                 int to=edge.first;
                 int le=edge.second;
                    if(!vist[to]&&le+dist[v]<dist[to]){
                        dist[to]=le+dist[v];
                        heap.push({dist[to],to});
                    }
            }

        }
        int ans=INT_MIN;
        for (int i=1;i<=n;i++){
            if(dist[i]==INT_MAX){
               return -1;
            }
            ans=max(ans,dist[i]);
            
        }
     return ans;

    }
};
int main() {
    Solution sol;

    // 用例1：官方样例，答案 2
    cout << sol.N({{2,1,1},{2,3,1},{3,4,1}}, 4, 2) << " (期望 2)" << endl;

    // 用例2：官方样例，答案 1
    cout << sol.N({{1,2,1}}, 2, 2) << " (期望 1)" << endl;

    // 用例3：官方样例，答案 -1
    cout << sol.N({{1,2,1}}, 2, 1) << " (期望 -1)" << endl;

    // 用例4：n=1，起点自身，答案 0
    cout << sol.N({}, 1, 1) << " (期望 0)" << endl;

    return 0;
}