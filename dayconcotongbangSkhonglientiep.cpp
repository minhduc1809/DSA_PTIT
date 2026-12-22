#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n, s;
        cin >> n >> s;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<bool> dp(s + 1, false);
        dp[0] = true;
        for (int x : a) {
            for (int j = s; j >= x; j--) {
                if (dp[j - x]) {
                    dp[j] = true;
                }
            }
        }
        if (dp[s]) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
