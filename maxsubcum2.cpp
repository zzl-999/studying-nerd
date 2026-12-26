//return the max sum of the subarray
//choseing the adjent number is not allowed
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAXN=10010+5;
const int MOD = 1e9 + 7;
int dp[MAXN];
int build(vector<int> p){
    int n=p.size();
    if (n == 0) return 0;
    dp[0]=p[0];
    dp[1]=max(p[0],p[1]);
    for(int i=2;i<n;i++){
        dp[i]=max(dp[i-1],max(p[i],dp[i-2]+p[i]));
    }
    return dp[n-1];
}
