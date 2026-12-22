#include <bits/stdc++.h>
using namespace std;
int n, k;
vector<string> res;
int dem(const string &s) {
    int cnt=0,i=0;
    while (i<n) {
        if (s[i]=='A') {
            int j=i;
            while (j<n &&s[j]=='A') j++;
            if (j-i==k) cnt++;
            i=j;
        }
        else i++;
    }
    return cnt;
}
void thu(string &s, int vt) {
    if (vt == n) {
        if (dem(s) == 1) res.push_back(s);
        return;
    }
    s[vt] = 'A';
    thu(s,vt + 1);
    s[vt] = 'B';
    thu(s,vt + 1);
}
int main(){
    cin >> n >> k;
    string s(n, 'A');
    thu(s, 0);
    cout << res.size() << "\n";
    for (auto &x : res) cout << x << "\n";
}
