#include <bits/stdc++.h>
using namespace std;
int t,n;
int a[10];
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>t;
    while(t--){
        cin >> n;
        for (int i=0; i<n; i++) a[i] = i+1;
        vector<long long>b;
        do {
            int x=0;
            for (int i=0; i<n; i++) x=x*10+a[i];
            b.push_back(x);
        } while (next_permutation(a,a+n));
        reverse(b.begin(),b.end());
        for(int x:b) cout<<x<<" ";
        cout<<"\n";
    }
    return 0;
}
