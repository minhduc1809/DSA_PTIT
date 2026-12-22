#include <bits/stdc++.h>
using namespace std;
int t;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        for(int i=s.size()-1;i>=0;i--){
            if(s[i]=='1') s[i]='0';
            else{
                s[i]='1';
                break;
            }
        }
        cout<<s<<'\n';
    }
}
