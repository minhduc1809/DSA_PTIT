#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int t;
    cin>>t;
    while(t--) {
        long long n,l,r;
        cin>>n>>l>>r;
        if (n==0) {
            cout <<0<< "\n";
            continue;
        }
        vector<long long> gn;
        long long t = n;
        while (t > 0) {
            gn.push_back(t);
            t /= 2;
        }
        reverse(gn.begin(), gn.end());
        vector<long long> cd(gn.size());
        cd[0] = 1;
        for (size_t i=1; i<gn.size(); i++) {
            cd[i]=2*cd[i-1]+1;
        }
        long long kq=0;
        for (long long i=l; i<=r; i++) {
            long long vt=i-1;
            for (int j=gn.size()-1; j>=0; j--) {
                long long nc=(j>0)?cd[j-1]:0;
                if (vt<nc) {
                    continue;
                }
                else if (vt==nc) {
                    kq+=(gn[j]%2);
                    break;
                }
                else {
                    vt-=(nc+1);
                }
            }
        }
        cout<<kq<<"\n";
    }
    return 0;
}
