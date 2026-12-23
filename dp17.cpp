//existing a,b,c three string
//return if a is consistig of a and b
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
bool dp[maxn+1][maxn+1];
bool f(string a,string b,string c,int m,int n)
//return whether fore m b and fore n c could generate fore m+n a
{
    
    if (m == 0 && n == 0) 
    return true;
    if(m<0||n<0){
        return false;
    }
    if (m > 0 && a[m+n-1] == b[m-1] && f(a,b,c,m-1,n)) return true;
 if (n > 0 && a[m+n-1] == c[n-1] && f(a,b,c,m,n-1)) return true;

    return false;
}
bool build(string a,string b,string c,int m,int n){
    memset(dp, 0, sizeof(dp));
    dp[0][0]=true;
    for(int j=1;j<=n;j++){
        if(a[j-1]!=c[j-1]){
            break;
        }
        dp[0][j]=true;
    }
    for(int j=1;j<=m;j++){
        if(a[j-1]!=b[j-1]){
            break;
        }
        dp[j][0]=true;
    }
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(a[i+j-1] == b[i-1] &&dp[i-1][j]){
                dp[i][j]=true;
            }
             if(a[i+j-1] == c[j-1] &&dp[i][j-1]){
                dp[i][j]=true;
            }
        }
    }
    return dp[m][n];
}
int main(){
    string s1="aabbbb";
    string s2="aab";
    string s3="bbb";
    int m=s2.size();
    int n=s3.size();
    int q=s1.size();
    if(q!=m+n){
        return false;
    }
   if(f(s1,s2,s3,m,n)){
    cout<<1111<<endl;
   }
   if(build(s1,s2,s3,m,n)){
    cout<<2222<<endl;
   }
}