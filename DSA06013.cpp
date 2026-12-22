#include<bits/stdc++.h>
using namespace std;
int t;
int n,x;
int a[1000006];
int main(){
    cin>>t;
    while(t--){
        cin>>n>>x;
        vector<int>b(1000002,0);
        for(int i=0;i<n;i++) {
            cin>>a[i];
            b[a[i]]++;
        }
        if(b[x]==0){cout<<-1<<'\n'; continue;}
        cout<<b[x]<<'\n';
    }
}
