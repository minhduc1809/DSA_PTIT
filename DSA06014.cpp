#include<bits/stdc++.h>
using namespace std;
bool a[1000006];
void sang(){
    fill(a,a+1000001,true);
    a[0]=false;
    a[1]=false;
    for(int i=2;i*i<1000006;i++){
        if(a[i]==true){
            for(int j=i*i;j<1000006;j+=i){
                a[j]=false;
            }
        }
    }
}
void solve(int n){
    for(int i=2;i<1000006;i++){
        if(a[i]==true && a[n-i]==true){
            cout<<i<<" "<<n-i<<'\n';
            return;
        }
    }
    cout<<-1<<'\n';
    return;
}
int t;
int n;
int main(){
    cin>>t;
    sang();
    while(t--){
        cin>>n;
        solve(n);
    }
}
