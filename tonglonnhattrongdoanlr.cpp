#include <bits/stdc++.h>
using namespace std;
int n,q;
long long a[100005];
long long b[100005];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n>>q;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]<0)a[i]=0;
    }
    b[0]=a[0];
    for(int i=1;i<n;i++)b[i]=b[i-1]+a[i];
    while(q--){
        int l,r;
        cin>>l>>r;
        cout<<b[r-1]-b[l-1]+a[l-1]<<'\n';
    }
}
