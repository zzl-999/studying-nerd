//查询字符串中不重复删除子序列的数量
#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;
const int maxn=26;
int dp[maxn];
long long build(string s){
     int n=s.size();
    int cnt[26];
    int a[n];
    for(int i=0;i<n;i++){
     a[i]=s[i]-'a';
    }
    for(int i=0;i<26;i++){
        cnt[i]=0;
        //cnt记录该字符每次出现时重复记录的字符串的数量
    }
    int all=1;
    //1代表空字符串
    int newadd;
    //all-cnt记录当前遍历到的字符不会重复的情况下能够为all增加的数目，同时也是下次再次遍历到该字符时会重复的数目，所以cnt要加newadd；
    int  mod=1e9;
    for(int i=0;i<n;i++){
        newadd=(all-cnt[a[i]]+mod)%mod;
        all=(all+newadd+mod)%mod;
        cnt[a[i]]=(cnt[a[i]]+newadd+mod)%mod;
    }
    return (all-1+mod)%mod;
}
//all能够得到所有不会重复的子序列

int main() {
    string s;
    cin >> s;
    cout << build(s) << endl;
    return 0;
}