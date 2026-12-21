//字符串的最长回文子序列
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
int dp[maxn+1][maxn+1];
int f(string &s,int l,int r){
    int n=s.size();
    if(l==r){
        return 1;
    }
    if(l+1==r&&s[l]==s[r]){
        return 2;
    }else if(l+1==r){
        return  1;
    }
    if(s[l]==s[r]){
        return 2+f(s,l+1,r-1);
    }else{
        return max(f(s,l+1,r),f(s,l,r-1));
    }
}
void build(string &s){
    int n=s.size();
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            dp[i][j]=0;
        }
    }
    for(int i=n-1;i>=0;i--){
        dp[i][i]=1;
        if (i+1<=n-1&&s[i+1]==s[i]){
            dp[i][i+1]=2;
        }else {
            dp[i][i+1]=1;
        }
        for(int j=i+2;j<n;j++){
           if(s[i]==s[j]){
            dp[i][j]=2+dp[i+1][j-1];
           }else{
            dp[i][j]=max(dp[i+1][j],dp[i][j-1]);
           }
        }
    }
}
int main(){
    string s="wwee";
    int n=s.size();
    int len=f(s,0,n-1);
    cout<<len<<endl;
    build(s);
   for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<dp[i][j];
        }
        cout<<endl;
    }
}