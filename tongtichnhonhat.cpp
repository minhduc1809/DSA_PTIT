#include <bits/stdc++.h>
using namespace std;
int t,n;
long long sum=0;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n;
        vector<long long> a(n),b(n);
        sum=0;
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n;i++)cin>>b[i];
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        for(int i=0;i<n;i++)sum+=a[i]*b[n-i-1];
        cout<<sum<<'\n';
    }
}
