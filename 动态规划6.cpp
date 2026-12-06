//最长有效括号的长度
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int MAXN =10010;
int dp[MAXN];
int build(string s){
    int n=s.size();
    int best=0;
    for(int i=0;i<n;i++) dp[i]=0;
    for(int i=1;i<n;i++){
        if(s[i]==')'){
        int p=i-dp[i-1]-1;
        if(p>=0&&s[p]=='('){
        dp[i]=dp[i-1]+2+(p>0?dp[p-1]:0);
            //合并处理了包含与并列的情况，dp[i-1]处理包含，dp[p-1]处理并列
            }
            best = max(best, dp[i]);
        }
    }
    return best;
}
int main(){
    struct T{string s; int e;} t[] = {
        {"",        0},   // 空串
        {"(",       0},    // 全左
        {")",       0},    // 全右
        {"()",      2},    // 最基本
        {"(()",     2},
        {")()",     2},
        {"(())",    4},
        {"()()",    4},    // 并列
        {"()(())",  6},    // 并列+包含
        {"((()))",  6},    // 三层嵌套
        {"(()())",  6},
        {"()()()",  6},
        {")(()())", 6},    // 开头有干扰
        {"(((((())))))", 12},
        {"(()()())",8},
        {"()((()))",8},
        {"(())(())",8},
        {"((())",   4},
        {"(()))",   4},
        {"()(()",   2}
    };

    int ok = 0, tot = sizeof(t)/sizeof(t[0]);
    printf("%-16s %-6s %-6s %s\n","输入","期望","实得","结论");

    for (auto &x : t) {
        int got = build(x.s);
        bool p = (got == x.e);
        ok += p;
        printf("%-16s %-6d %-6d %s\n",
               x.s.empty() ? "(空串)" : x.s.c_str(),
               x.e, got, p ? "PASS" : "FAIL");
    }

    printf("\n通过 %d/%d\n", ok, tot);
    return 0;
}
