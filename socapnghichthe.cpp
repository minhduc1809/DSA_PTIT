#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll bit[1000005];
int n;
void update(int i, int val){
    for(; i<=n; i+=i&(-i)) bit[i]+=val;
}
ll query(int i){
    ll s=0;
    for(; i>0; i-=i&(-i)) s+=bit[i];
    return s;
}
int main(){
    int T; scanf("%d",&T);
    while(T--){
        scanf("%d",&n);
        vector<ll> a(n), b(n);
        for(int i=0;i<n;i++){ scanf("%lld",&a[i]); b[i]=a[i]; }
        sort(b.begin(), b.end());
        b.erase(unique(b.begin(), b.end()), b.end());
        fill(bit, bit+n+2, 0);
        ll ans=0;
        for(int i=0;i<n;i++){
            int r = lower_bound(b.begin(), b.end(), a[i]) - b.begin() + 1;
            ans += (ll)i - query(r);
            update(r, 1);
        }
        printf("%lld\n", ans);
    }
}
