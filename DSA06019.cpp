#include <bits/stdc++.h>
using namespace std;
int t,n;
int a[10004];
map<int, int> cnt;
bool cmp(int a, int b) {
    if (cnt[a] != cnt[b])
        return cnt[a] > cnt[b];
    return a < b;
}
int main() {
    cin>>t;
    while (t--) {
        cin>>n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            cnt[a[i]]++;
        }
        sort(a,a+n, cmp);
        for (int i = 0; i < n; i++)
            cout << a[i] << " ";
        cout<<"\n";
        cnt.clear();
    }
    return 0;
}