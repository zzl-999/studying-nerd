#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int MAXN=10010+5;
const int MOD = 1e9 + 7;
long long dp[MAXN];
bool valid(char a,char b){
    a-='0';
    b-='0';
    if(a==1&&b>=0&&b<=9){
        return true;
    }else if(a==2&&b<=6&&b>=0){
        return true;
    }
    return false;
}
int f(string s,int i){
    if(i==s.size()){
        return 1;
    }
    if(s[i]=='0') return 0;
    int ans = f(s,i+1) % MOD;
    if(i+1<s.size()&&valid(s[i],s[i+1])){
        ans = (ans + f(s,i+2)) % MOD;
    }
   return ans;
}
//递归方法
int build(string s){
    int n=s.size();
    dp[n]=1;
   for (int i=n-1;i>=0;i--){
    if(s[i]=='0'){ dp[i]=0; continue; }
    dp[i] = dp[i+1] % MOD;
    if(i+1<n&&valid(s[i],s[i+1]))
    {
     dp[i] = (dp[i] + dp[i+2]) % MOD;
    }
   }
 return dp[0];
}
struct C{ string s; long long e; };

int main(){
    vector<C> T={
        {"0",0}, {"1",1}, {"10",1}, {"100",0}, {"101",1}, {"110",1},
        {"120",1}, {"226",3}, {"27",1}, {"12120",3}, {"11106",2},
        {"06",0}, {"1010",1}, {"1212121212",89},
        {string(30,'1'), 1346269},
        {string(40,'2'), 165580141},
    
    };

    printf("%-24s %-24s %-15s %-15s %s\n","输入","期望","f()","build()","结论");
    int okf=0, okb=0;
    for (auto &c : T) {
        string show = c.s.size()>20 ? c.s.substr(0,17)+"..." : c.s;
        long long a = c.s.size()<=20 ? f(c.s,0) : -1;   // f 指数级，长串不测
        long long b = build(c.s);
        bool pb = (b == c.e);
        if (c.s.size()<=20) okf += (a == c.e);
        okb += pb;
        printf("%-24s %-24lld %-15lld %-15lld %s\n", show.c_str(), c.e, a, b, pb?"PASS":"FAIL");
    }
    printf("\nf 通过 %d/14（短串）  build 通过 %d/%zu\n", okf, okb, T.size());
}
