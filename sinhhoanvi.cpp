#include <bits/stdc++.h>
using namespace std;
int t;
int n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n;
    vector<int>a;
    cout<<"1: ";
    for(int i=1;i<=n;i++){
        a.push_back(i);
        cout<<i<<" ";
    }
    cout<<'\n';
    int i=2;
    while(next_permutation(a.begin(),a.end())){
        cout<<i<<": ";
        for(int i=0;i<a.size();i++){
            cout<<a[i]<<" ";
        }
        cout<<"\n";
        i++;
    }
}
