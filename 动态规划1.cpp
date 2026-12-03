//斐波那契数列
#include <iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int dp[n+1];
    dp[1]=1;
    dp[2]=1;
    for(int i=3;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    int result1=dp[n];
    int cur;
    int pre=1;
    int prepre=1;
    for(int i=3;i<=n;i++){
       cur=pre+prepre;
       prepre=pre;
       pre=cur;
    }
    int result=cur;
    cout<<result<<result1;
}
