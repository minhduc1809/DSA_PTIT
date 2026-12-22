#include <bits/stdc++.h>
using namespace std;
int t;
string s;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> t;
    while (t--) {
        cin >> s;
        int n = s.length();
        vector<int> a(26, 0);
        int Max = 0;
        for (char c : s) {
            a[c - 'a']++;
            Max = max(Max, a[c - 'a']);
        }
        if (Max <= (n+1)/2) {
            cout<<1<<"\n";
        } else {
            cout<<-1<<"\n";
        }
    }
    return 0;
}
