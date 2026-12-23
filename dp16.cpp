//one valid count generate when n grid fill with m color
//return the all times
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=5005;
const int mod=1000000007;
long long dp[maxn+1][maxn+1];
// dp[i][j] implies fore i grids use j colors
long long build(int n,int m)
{
    for(int i=1;i<=n;i++){
        dp[i][1]=m;//chose one color from the ms to fill
    }
    for(int i=2;i<=n;i++){
        for(int j=2;j<=m;j++){
            dp[i][j]=dp[i-1][j]*j%mod;//quest for j colors is fullfilled ,new color should be chosen from the j
            dp[i][j]+=dp[i-1][j-1]*(m-j+1)%mod;//quest for j colors should be fulfilled by chosing one from the rest new
        }
    }
    return dp[n][m]%mod;
}
int main(){
    int b=10;
    int c=7;
    int n2=build(b,c);
    //send the length
    cout<<n2<<endl;

}