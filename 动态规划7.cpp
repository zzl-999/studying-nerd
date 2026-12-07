//检测字符串在循环字母表中的不重复子串个数
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=26;
int dp[maxn];
void build(string s){
    int n=s.size();
    int a[n];
    for(int i=0;i<n;i++){
     a[i]=s[i]-'a';
    }
    for(int i=0;i<26;i++){
        dp[i]=0;
    }
    dp[a[0]]=1;
    int len=1;
    for(int i=1;i<n;i++){
        int cur=a[i];
        int pre=a[i-1];
        if(cur==0&&pre==25||cur==pre+1){
            len++;
        }else{
            len=1;
        }
        dp[cur]=max(dp[cur],len);
    }
}
int main(){
    string s="abaza";
    build(s);
    int sum=0;
    for(int i=0;i<26;i++){
        cout<<dp[i]<<endl;
      sum+=dp[i];
    }
cout<<sum;
}
