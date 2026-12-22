#include <bits/stdc++.h>
using namespace std;
int t,n;
void sinh(string s,int i){
    if(i==n){ cout<<s<<" "; return;}
    sinh(s+"A",i+1);
    sinh(s+"B",i+1);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>t;
    while(t--){
        cin>>n;
        sinh("",0);
        cout<<"\n";

    }
    return 0;
}
