//return the max sum of subarr in a circle array
//choseing the adjent number is not allowed
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAXN=10010+5;
const int MOD = 1e9 + 7;
int dp[MAXN];
int maxsub(const vector<int> &p,int l,int r){
    int n=p.size();
    for(int i=0;i<n;i++){
        dp[i]=0;
    }
    if (l>r) return 0;
    dp[l]=p[l];
    if (l == r) return dp[l];
    dp[l+1]=max(p[l],p[l+1]);
    for(int i=l+2;i<=r;i++){
        dp[i]=max(dp[i-1],max(p[i],dp[i-2]+p[i]));
    }
    return dp[r];
}

int maxsum(const vector<int> &p){
       int n=p.size();
       if(n==0)
       return 0;
       if(n==1)
       return p[0];
       int ans =max(p[0]+max(0,maxsub(p,2,n-2)),maxsub(p,1,n-1));
       return ans;
}