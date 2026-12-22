#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    iota(a.begin(), a.end(), 1);
    long long i = 1;
    do {
        cout << i++ << ": ";
        for (int x : a) cout << x << " ";
        cout << '\n';
    } while (next_permutation(a.begin(), a.end()));
    return 0;
}