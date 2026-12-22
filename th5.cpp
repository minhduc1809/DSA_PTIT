#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<string>a;
void Try(int n) {
    if (n == 1) {
        a.push_back("0");
        a.push_back("1");
        return;
    }

    Try(n - 1);
    int sz = a.size();
    for (int i = sz - 1; i >= 0; i--) {
        a.push_back("1" + a[i]);
    }
    for (int i = 0; i < sz; i++) {
        a[i] = "0" + a[i];
    }
}
int t;
int n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n;
        a.clear();
        Try(n);
        for(string s:a) cout<<s<<' ';
        cout<<'\n';
    }
}
