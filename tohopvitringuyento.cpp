#include <bits/stdc++.h>
using namespace std;
int n, k;
long long dem = 0;
vector<int> a;
bool check(long long x) {
    if (x < 2) return false;
    for (long long i = 2; i * i <= x; i++)
        if (x % i == 0) return false;
    return true;
}
void sinh(int start, int x) {
    if (x == 0) {
        dem++;
        if (check(dem)) {
            cout << dem << ": ";
            for (int i = 0; i < k; i++) cout << a[i] << " ";
            cout << "\n";
        }
        return;
    }
    for (int i = start; i <= n - x + 1; i++) {
        a.push_back(i);
        sinh(i+1,x-1);
        a.pop_back();
    }
}
int main(){
    cin >> n >> k;
    sinh(1, k);
}
