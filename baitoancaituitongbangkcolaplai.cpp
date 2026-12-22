#include <bits/stdc++.h>
using namespace std;
int n, x;
int a[25];
vector<int> b;
bool check;
void thu(int start, int tong) {
    if (tong == x && !b.empty()) {
        cout << "[";
        for (int i = 0; i < (int)b.size(); i++) {
            cout << b[i];
            if (i+1 < (int)b.size()) cout << " ";
        }
        cout << "]";
        check = true;
        return;
    }
    if (tong > x) return;
    for (int i = start; i < n; i++) {
        b.push_back(a[i]);
        thu(i, tong + a[i]);
        b.pop_back();
    }
}
int main(){
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> x;
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a, a+n);
        b.clear();
        check = false;
        thu(0, 0);
        if (!check) cout << -1;
        cout << "\n";
    }
}
