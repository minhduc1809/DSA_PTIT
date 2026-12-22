#include <bits/stdc++.h>
using namespace std;
int n;
int a[1000005];
unordered_set<int> b;
vector<int>c;
int main(){
    cin>>n;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        if(b.insert(a[i]).second) c.push_back(a[i]);
    }
    for(int i:c) cout<<i<<" ";
}
