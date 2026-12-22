#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        int n,x;
        cin>>n>>x;
        vector<int>a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        stable_sort(a.begin(), a.end(), [x](int g, int h) {
            return abs(x-g)<abs(x-h);
        });
        for (int i=0; i<n; i++) {
            cout<<a[i]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}