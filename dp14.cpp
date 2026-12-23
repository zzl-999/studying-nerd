//返回b字符串在a字符串中出现的次数
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
long long dp[maxn+1][maxn+1];
//f returns the  compete times of forei  a and forej b
int f(string a,string b,int i ,int j){
    if(j<0){
        return 1;
    }
    if(i<0||j>i){
        return 0;
    }
    int ans=f(a,b,i-1,j);
    if(a[i]==b[j]){
        ans+=f(a,b,i-1,j-1);
    }
    return ans;
}
int build(string a,string b){
    int m=a.size();
    int n=b.size();
    for(int i=0;i<=m;i++){
        dp[i][0]=1;
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            dp[i][j]=dp[i-1][j];
            if(a[i-1]==b[j-1]){
              dp[i][j]+=dp[i-1][j-1];
            }
        }
    }
    return dp[m][n];
}
int main(){
    string s1="aabbbb";
    string s2="aab";
    int m=s1.size();
    int n=s2.size();
    int n1=f(s1,s2,m-1,n-1);
    //send the downsite
     memset(dp, 0, sizeof(dp));   
    int n2=build(s1,s2);
    //send the length
    cout<<n1<<endl;
    cout<<n2;

}