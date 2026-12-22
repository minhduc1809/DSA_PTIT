#include <iostream>
#include <vector>
using namespace std;
const int MOD = 1e9 + 7;
int C[110][110];
void tinh() {
    for (int i = 0; i <= 109; i++) {
        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                C[i][j] = 1;
            } else {
                C[i][j] = (C[i-1][j-1]+C[i-1][j]) % MOD;
            }
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    tinh();
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        cout<<C[n+9][9] << "\n";
    }
    return 0;
}