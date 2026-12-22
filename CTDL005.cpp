#include <bits/stdc++.h>
using namespace std;
int n,x;
int a[1000005];
vector<int>b;
int main(){
    cin>>n;
    for(int i=0;i<n;i++) cin>>a[i];
    cin>>x;
    for(int i=0;i<n;i++) if(a[i]!=x) cout<<a[i]<<" ";
}
