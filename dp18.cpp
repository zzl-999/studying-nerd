//return the cuting counts from changing string a to sonstring of b
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
int dp[maxn+1][maxn+1];
void build(string a,string b)
//dp[i][j]replies to the needing steps to chang forei a to appedix of forej b
{
    int m=a.size();
    int n=b.size();    
    for(int i=1;i<=m;i++){
          dp[i][0]=i;
        for(int j=1;j<=n;j++){
            if(a[i-1]==b[j-1]){
                dp[i][j]=dp[i-1][j-1];
            }else{
                dp[i][j]=dp[i-1][j]+1;
            }
        }
    }
    
}
int main(){
    string a="jfdans";
    string b="jf";
    build(a,b);
     int m=a.size();
    int n=b.size();
    for(int i=0;i<=m;i++){
        for(int j=0;j<=n;j++){
            cout<<dp[i][j]<<" ";
        }
        cout<<endl;
    }

}
