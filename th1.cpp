#include <iostream>
using namespace std;
const int mb[10] = {0, 1, 1, 1, 2, 1, 2, 2, 2, 3};
const int nw[10]  = {1, 1, 1, 1, 2, 1, 2, 1, 1, 2};
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while (t--) {
        long long W;
        int c;
        if (W % 1000 != 0) {
            cout << 0 << "\n";
            return 0;
        }
        W /= 1000;
        if (W == 0) {
            cout << "0 1\n";
            return 0;
        }
        long long sum = 0;
        long long way = 1;
        for (int k = 0; k < c; ++k) {
            int d = W % 10;
            sum += mb[d];
            way *= nw[d];
            W /= 10;
        }
        if (W > 0) {
            long long q = W / 5;
            int r = W % 5;
            if (r == 0) {
                sum += q;
                way *= 1;
            } else if (r == 1) {
                sum += q + 1;
                way *= (W >= 6 ? 2 : 1);
            } else if (r == 2) {
                sum += q + 1;
                way *= 1;
            } else if (r == 3) {
                sum += q + 1;
                way *= 1;
            } else if (r == 4) {
                sum += q + 2;
                way *= 2;
            }
        }
        cout << sum << " " << way << "\n";
    }
    return 0;
}
