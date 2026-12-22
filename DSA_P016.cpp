#include <bits/stdc++.h>
using namespace std;
int bc[8][8];
bool cot[8];
bool cc[15];
bool cp[15];
int dmax;
void thu(int h, int dht) {
    if (h == 8) {
        dmax = max(dmax, dht);
        return;
    }
    for (int c = 0; c < 8; ++c) {
        if (!cot[c] && !cc[h - c + 7] && !cp[h + c]) {
            cot[c] = cc[h - c + 7] = cp[h + c] = true;
            thu(h + 1, dht + bc[h][c]);
            cot[c] = cc[h - c + 7] = cp[h + c] = false;
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int t;
    cin>>t;
    int cnt=0;
    while(t--){
        cnt++;
        for (int i=0; i<8; i++) {
            for (int j=0; j<8; j++) {
                cin>>bc[i][j];
            }
        }
        dmax = 0;
        fill(cot, cot + 8, false);
        fill(cc, cc + 15, false);
        fill(cp, cp + 15, false);
        thu(0, 0);
        cout<<"Test "<<cnt<<": "<<dmax<< "\n";
    }
    return 0;
}
