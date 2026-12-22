#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> a;
void sinh(int sum, int M) {
    if (sum == n) {
        cout << "(";
        for (int i=0; i<a.size(); i++) {
            if(i) cout << " ";
            cout << a[i];
        }
        cout << ") ";
        return;
    }
    for (int x = min(M,n-sum); x>=1; x--) {
        a.push_back(x);
        sinh(sum+x,x);
        a.pop_back();
    }
}
int t;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>t;
    while (t--) {
        cin >> n;
        a.clear();
        sinh(0, n);
        cout<<'\n';
    }
    return 0;
}
