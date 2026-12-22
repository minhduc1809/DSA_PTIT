#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> s(n),f(n);
        for (int i = 0; i < n; i++) cin >> s[i];
        for (int i = 0; i < n; i++) cin >> f[i];
        vector<pair<int, int>> a(n);
        for (int i = 0; i < n; i++) {
            a[i] = {f[i], s[i]};
        }
        sort(a.begin(), a.end());
        int dem = 0;
        int x = -1; 
        for (int i = 0; i < n; i++) {
            if (a[i].second >= x) {
                dem++;
                x = a[i].first; 
            }
        }
        cout << dem << endl;
    }
    return 0;
}
