#include <iostream>
#include <vector>
#include <queue>
using namespace std;
void solve() {
    int m, n;
    if (!(cin >> m >> n)) return;
    int sz = m * n;
    vector<int> a(sz);
    for (int i = 0; i < sz; ++i) cin >> a[i];
    if (sz == 1) {
        cout << 0 << "\n";
        return;
    }
    vector<int> d(sz, -1);
    queue<int> q;
    d[0] = 0;
    q.push(0);
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        int du = d[u], k = a[u];
        if (k <= 0) continue;
        int r = u / n, c = u % n;
        if (c + k < n) {
            int v = u + k;
            if (d[v] == -1) {
                d[v] = du + 1;
                if (v == sz - 1) {
                    cout << d[v] << "\n";
                    return;
                }
                q.push(v);
            }
        }
        if (r + k < m) {
            int v = u + k * n;
            if (d[v] == -1) {
                d[v] = du + 1;
                if (v == sz - 1) {
                    cout << d[v] << "\n";
                    return;
                }
                q.push(v);
            }
        }
    }
    cout << -1 << "\n";
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) while (t--) solve();
    return 0;
}
