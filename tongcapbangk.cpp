#include <bits/stdc++.h>
using namespace std;
int t,n,k;
int a[102];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>k;
        int cnt=0;
        for(int i=0;i<n;i++)cin>>a[i];
        for(int i=0;i<n-1;i++)
            for(int j=i+1;j<n;j++)
                if(a[i]+a[j]==k)cnt++;
        cout<<cnt<<'\n';
    }
}
