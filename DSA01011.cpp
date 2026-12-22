#include <bits/stdc++.h>
using namespace std;
int t,n;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    int dem=0;
    while(t--){
        cin>>n;
        dem++;
        cout<<dem<<" ";
        string s;
        cin>>s;
        vector<int>a(s.size());
        for(int i=0;i<s.size();i++){
            a[i]=(char)s[i]-'0';
        }
        if(next_permutation(a.begin(),a.end())){
                for(int c:a)cout<<c;
                cout<<'\n';
        }
        else{
            cout<<"BIGGEST"<<'\n';
        }
    }
}
