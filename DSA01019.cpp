#include <bits/stdc++.h>
using namespace std;
void solve(string s,int n) {
    if (s.size()==n) {
        cout<<s<<'\n';
        return;
    }
    if (s.size()==n-1) {
        solve(s+'A',n);
        return;
    }
    solve(s+'A',n);
    if (s.back()!='H') {
        solve(s+'H',n);
    }
}
int t;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        solve("H",n);
    }
}
