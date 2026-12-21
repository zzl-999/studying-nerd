//n节点，m高度树不同结构数量
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
long long dp[maxn+1][maxn+1];
long long dp2[maxn+1][maxn+1];
int mod=1000000007;
long long f(int n,int m){
    if(n==0) return 1;//空树也是一种结构
    if(m==0) return 0;//高度不够不行a
    if(dp[n][m]!=-1) return dp[n][m];
    long ans=0;
    for(int i=0;i<n;i++){
    ans = (ans + f(i, m - 1) * f(n - 1 - i, m - 1)) % mod;
    }
    dp[n][m]=ans;
    return ans;
}
long long build(int n, int m) {
    for (int j = 0; j <= m; ++j) dp2[0][j] = 1;

    for (int i = 1; i <= n; ++i)
        for (int j = 1; j <= m; ++j) {
            long long v = 0;
            for (int k = 0; k < i; ++k)
                v = (v + dp2[k][j-1] * dp2[i-1-k][j-1]) % mod;
            dp2[i][j] = v;
        }
        return dp2[n][m];
}

int main(){
    int m;
    int n;
    cin>>m;
    cin>>n;
    memset(dp, -1, sizeof(dp));   
    memset(dp2, 0, sizeof(dp2));
       cout<<f(n,m)<<endl;
        cout<<build(n,m)<<endl;
}