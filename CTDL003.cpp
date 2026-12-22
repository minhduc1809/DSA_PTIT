#include <bits/stdc++.h>
using namespace std;
int n, w;
int dp[101][10001];
int c[101], a[101];
int x[101];
int main() {
    cin >> n >> w;
    for (int i=1; i<=n; i++)cin >> c[i];
    for (int i=1; i<=n; i++)cin >> a[i];
    for (int i=1; i<=n; i++) {
        for (int j=0; j<=w; j++) {
            dp[i][j]=dp[i-1][j];
            if (j>=a[i]) {
                dp[i][j]=max(dp[i][j],dp[i-1][j-a[i]]+c[i]);
            }
        }
    }
    int t=w;
    for (int i = n; i >= 1; i--) {
        if (dp[i][t] != dp[i-1][t]) {
            x[i]=1;
            t-=a[i];
        }
    }
    cout <<dp[n][w]<< endl;
    for (int i = 1; i <= n; i++)
        cout << x[i] << " ";
    return 0;
}