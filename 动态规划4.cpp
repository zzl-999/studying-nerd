#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int MAXN=10010+5;
const int MOD = 1e9+7;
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
    if(s[i]=='0'){
        return 0;
    }
   int ans=s[i]=='*'?9*f(s,i+1):f(s,i+1);
    if(i+1<s.size()){
        if(s[i]!='*'){
            if(s[i+1]!='*'){
                if(valid(s[i],s[i+1])){
                    ans+=f(s,i+2);
                }
            }
            else{
                if(s[i]=='1'){
                    ans+=9*f(s,i+2);
                }else if(s[i]=='2'){
                    ans+=6*f(s,i+2);
                }
            }
        }else{
            if(s[i+1]!='*'){
                if(s[i+1]>='0'&&s[i+1]<='6'){
                    ans+=2*f(s,i+2);
                }else{
                    ans+=f(s,i+2);
                }
            }else{
                ans+=15*f(s,i+2);
            }
        }
    }
    return ans;
}
int built (string s){
    int n=s.size();
    dp[n]=1;
    for(int i=n-1;i>=0;i--){
       if (s[i] == '0') { dp[i] = 0; continue; }
dp[i] = (s[i]=='*' ? 9*dp[i+1] : dp[i+1]) % MOD;
    if(i+1<s.size()){
        if(s[i]!='*'){
            if(s[i+1]!='*'){
                if(valid(s[i],s[i+1])){
                   dp[i] = (dp[i] + dp[i+2]) % MOD;
                }
            }
            else{
                if(s[i]=='1'){
                    dp[i] = (dp[i] + 9*dp[i+2]) % MOD;
                }else if(s[i]=='2'){
                    dp[i] = (dp[i] + 6*dp[i+2]) % MOD;
                }
            }
        }else {
            if(s[i+1]!='*'){
                if(s[i+1]>='0'&&s[i+1]<='6'){
                   dp[i] = (dp[i] + 2*dp[i+2]) % MOD;
                }else{
                    dp[i] = (dp[i] + dp[i+2]) % MOD;
                }
            }else{
                dp[i] = (dp[i] + 15*dp[i+2]) % MOD;
            }
        }
    }
    }
    return dp[0];
}
#include <iostream>
#include <vector>
using namespace std;

struct Case{ string s; int expect; };

int main(){
    vector<Case> T = {
        {"0",         0},
        {"1",         1},
        {"10",        1},
        {"100",       0},
        {"101",       1},
        {"110",       1},
        {"120",       1},
        {"226",       3},
        {"27",        1},
        {"12120",     3},
        {"11106",     2},
        {"06",        0},
        {"1212121212",89},
    };

    int ok = 0;
    printf("========== f() 递归版 TEST ==========\n");
    printf("%-14s %-8s %-8s %s\n","输入","期望","f()","结论");
    for (auto &c : T) {
        int got  = f(c.s, 0);
        bool pass = (got == c.expect);
        ok += pass;
        printf("%-14s %-8d %-8d %s\n", c.s.c_str(), c.expect, got, pass ? "PASS" : "FAIL");
    }
    printf("-------------------------------------\n");
    printf("通过 %d / %zu\n", ok, T.size());
    return 0;
}

