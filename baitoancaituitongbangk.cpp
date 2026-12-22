#include <bits/stdc++.h>
using namespace std;
int n, k;
int a[15];
vector<int> b;
bool check;

void thu(int vt, int tong) {
    if (vt == n) {
        if (tong == k && !b.empty()) {
            cout << "[";
            for (int i = 0; i < (int)b.size(); i++) {
                cout << b[i];
                if (i+1 < (int)b.size()) cout << " ";
            }
            cout << "] ";
            check = true;
        }
        return;
    }
    b.push_back(a[vt]);
    thu(vt+1, tong + a[vt]);
    b.pop_back();

    thu(vt+1, tong);
}

int main(){
    int t;
    cin >> t;
    while (t--) {
        cin >> n >> k;
        for (int i = 0; i < n; i++) cin >> a[i];
        sort(a, a+n);
        b.clear();
        check = false;
        thu(0, 0);
        if (!check) cout << -1;
        cout << "\n";
    }
}
