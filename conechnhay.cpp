#include <iostream>
#include <vector>
using namespace std;
int main() {
    int x = 50;
    vector<long long> dp(x + 1, 0);
    dp[0] = 1;
    dp[1] = 1;
    dp[2] = 2;
    dp[3] = 4;
    for (int i = 4; i <= x; i++) {
        dp[i] = dp[i-1] + dp[i-2] + dp[i-3];
    }
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cout << dp[n] << endl;
    }
    return 0;
}
