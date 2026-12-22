#include<bits/stdc++.h>
using namespace std;
int t;
int n;
vector<string>a;
bool cmp(const string &x, const string &y) {
    if (x.size() != y.size()) {
        return x.size() > y.size();
    }
    return x > y;
}
void Try(string s){
    if(s.size()>0)a.push_back(s);
    if(s.size()==n) return;
    Try(s+"6");
    Try(s+"8");
}
int main(){
    cin>>t;
    while(t--){
        cin>>n;
        a.clear();
        Try("");
        sort(a.begin(),a.end(),cmp);
        for(auto i : a){
            cout<<i<<" ";
        }
        cout<<'\n';
    }
}
