//return the cost of change string a to string b
//add cost a, replace cost b,move cost c
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
long long dp[maxn+1][maxn+1];
int f(string p,string q,int i,int j,int a,int b,int c)
//send the downsite
{
    if (i<0 && j<0) 
    return 0;
    if(i<0&&j>=0){
        return c*(j+1);
    }
    if(j<0&&i>=0){
         return a*(i+1);
    }
    int p1,p2,p3,p4;
    
        p1=(p[i]==q[j]) ? f(p,q,i-1,j-1,a,b,c) : INT_MAX;
        p2=f(p,q,i-1,j,a,b,c)+a;
        p3=f(p,q,i,j-1,a,b,c)+c;
        p4=f(p,q,i-1,j-1,a,b,c)+b;
    int ans=min(min(p1,p2),min(p3,p4));
    return ans;
}
int build(string p,string q,int a,int b,int c)
//send the length
{
    int m=p.size();
    int n=q.size();
     for(int i=0;i<=n;i++){
        dp[0][i]=i*c;
     }
      for(int i=0;i<=m;i++){
        dp[i][0]=i*a;
     }
     for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
                dp[i][j]=dp[i-1][j-1]+(p[i-1]==q[j-1]?0:b);
                dp[i][j]=min(min(dp[i][j],a+dp[i-1][j]),c+dp[i][j-1]);
            }
        }
        return dp[m][n];
     }
int main(){
    string s1="aabbbb";
    string s2="aab";
    int m=s1.size();
    int n=s2.size();
    int a=2;
    int b=10;
    int c=7;
    int n1=f(s1,s2,m-1,n-1,a,b,c);
    //send the downsite
     memset(dp, 0, sizeof(dp));  
    int n2=build(s1,s2,a,b,c);
    //send the length
    cout<<n1<<endl;
    cout<<n2;

}