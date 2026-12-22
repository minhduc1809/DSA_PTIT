#include <bits/stdc++.h>
using namespace std;
int t,n,k;
void sinh(string s, int i, int j) {
    if (i==n) {
        if (j==k)
            cout<<s<<"\n";
        return;
    }
    sinh(s+"0",i+1,j);
    if (j < k) {
        sinh(s+"1",i+1,j+1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> t;
    while (t--) {
        cin>>n>>k;
        sinh("", 0, 0);
    }
    return 0;
}
