//检测两个字符串最长公共子序列
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int maxn=101;
int dp[maxn+1][maxn+1];
int f(string &s1,string &s2,int i,int j){
   if(i<0||j<0){
    return 0;
   }
   int ans;
   if (s1[i] == s2[j]) {
        ans = f(s1, s2, i - 1, j - 1) + 1;
    } else {
        ans = max(f(s1, s2, i - 1, j), f(s1, s2, i, j - 1));
    }
   return ans;
}
int build(string &s1,string &s2){
    int m=s1.size();
    int n=s2.size();
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++)
        if(s1[i-1]==s2[j-1]){
            dp[i][j]=dp[i-1][j-1]+1;
        }else{
            dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        }
    }
    return dp[m][n];
}
int main() {
    string a = "abcde";
    string b = "ace";
    cout << "递归结果：" << f(a, b, a.size() - 1, b.size() - 1) << endl;
    cout << "DP结果：" << build(a, b) << endl;
    return 0;
}