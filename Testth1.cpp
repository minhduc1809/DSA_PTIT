#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int t;
int n,p,s;
vector<int>a,b;
vector<vector<int>>c;
bool check(int x){
    if(x<2) return false;
    for(int i=2;i*i<x;i++){
        if(x%i==0) return false;
    }
    return true;
};
void solve(int x, int y){
    if((int)b.size()== n){
        c.push_back(b);
        return;
    }
    if(y>= s)return;
    for(int i=x;i<a.size();i++){
        if(y+a[i]>s)break;
        b.push_back(a[i]);
        solve(x+1,y+a[i]);
        b.pop_back();
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>p>>s;
        a.clear();
        b.clear();
        c.clear();
        for(int i=p+1;i<s;i++){
          if(check(i))a.push_back(i);
        }
        solve(0,0);
        cout<<c.size()<<'\n';
        for(const vector<int>& k: c){
            for(int i =0 ;i<k.size();i++){
                if(i>0) cout<<" ";
                cout<<k[i];
            }
        }
        cout<<'\n';
    }
}
