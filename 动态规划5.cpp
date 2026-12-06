//只能是2，3，5的因数的第n个数
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int MAXN =10010;
long long dp[MAXN];
long long chou(int n){
    dp[1]=1;
    for(int i=2,i2=1,i3=1,i5=1;i<=n;i++){
        int a=dp[i2]*2;
        int b=dp[i3]*3;
        int c=dp[i5]*5;
        int cur=min(min(a,b),c);
        if(cur==a){
            i2++;
        }
        if(cur==b){
            i3++;
        }
        if (cur==c){
            i5++;
        }
        //  三个独立if保证相等时能够同步推进
        dp[i]=cur;
    }
    return dp[n];
}
struct T{ int n; long long e; };
int main(){
    T t[] = {
        {1,1}, {2,2}, {3,3}, {4,4}, {5,5}, {6,6},
        {7,8}, {8,9}, {9,10}, {10,12}, {11,15}, {12,16},
        {13,18}, {15,24}, {19,32}, {20,36}, {25,54}, {30,80},
        {50,243}, {100,1536}, {1000,51200000LL}
    };
    int ok = 0;
    for (auto &x : t) {
        long long got = chou(x.n);
        bool p = (got == x.e);
        ok += p;
        printf("n=%-5d 期望=%-10lld 实得=%-10lld %s\n", x.n, x.e, got, p ? "PASS" : "FAIL");
    }
    printf("\n通过 %d/%zu\n", ok, sizeof(t)/sizeof(t[0]));
}
