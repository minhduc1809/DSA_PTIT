#include <bits/stdc++.h>
using namespace std;
int t,n,k;
int a[100004];
bool cmp(int a, int b) {
    return abs(k-a) < abs(k-b);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>t;
    while (t--) {
        cin>>n>>k;
        for (int i=0; i<n; i++) cin >> a[i];
        stable_sort(a,a+n, cmp);
        for (int i=0; i<n; i++)
            cout << a[i] << " ";
        cout<<"\n";
    }
    return 0;
}
