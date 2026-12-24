//return the biggest cummulative sum of the array and its sides
#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>
using namespace std;
const int maxn=101;

tuple<int,int,int> mcum(vector<int> & a){
    int n= a.size();
    int pre=a[0];
    int ans=a[0];
    int left=0,right=0,l=0;
    for(int i=1;i<n;i++){
        if(pre>=0){
            pre=pre+a[i];
        }else{
            pre=a[i];
            l=i;
        }
       if(pre>ans){
        ans=pre;
        left=l;
        right=i;
       }
    }
    return {ans,left,right};
}
int main() {
    vector<int> a = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    auto [sum, l, r] = mcum(a);
    cout << "sum=" << sum << ", left=" << l << ", right=" << r << endl;
    cout << "subarray: ";
    for (int i = l; i <= r; i++) cout << a[i] << " ";
    cout << endl;
}
