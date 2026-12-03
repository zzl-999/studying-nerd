#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int durations[3] = {1, 7, 30};

int ticket(vector<int> days, vector<int> cost) {
    int n = days.size();
    vector<int> dp(n + 1, 1e9);
    dp[n]=0;
    for (int i = n - 1; i >= 0; --i) {  
        int j = i;
        for (int k = 0; k < 3; ++k) {
            while (j < n && days[j] < durations[k] + days[i]) {
                j++;
            }
            dp[i] = min(dp[i], dp[j] + cost[k]);
        }
    }
    return dp[0];
}

int main() {
    vector<int> days = {1, 4, 6, 7, 8, 20};
    vector<int> cost = {2, 7, 15};
    cout << ticket(days, cost) << endl;
    return 0;
}
