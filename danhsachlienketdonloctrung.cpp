#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    unordered_set<int> s;
    vector<int> res;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (s.find(a[i]) == s.end()) {
            s.insert(a[i]);
            res.push_back(a[i]);
        }
    }
    for (int x : res) {
        cout << x << " ";
    }
    return 0;
}
