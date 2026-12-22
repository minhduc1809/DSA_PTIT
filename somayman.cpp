#include <bits/stdc++.h>
using namespace std;
int t,n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n;
        int cnt4=0, cnt7=0;
        bool check=false;
        for (int i=n/7; i>=0; i--) {
            int a=n-(7*i);
            if (a%4==0) {
                cnt7=i;
                cnt4=a/4;
                check=true;
                break;
            }
        }
        if(check){
            for(int i=0;i<cnt4;i++)cout<<'4';
            for(int i=0;i<cnt7;i++)cout<<'7';
            cout<<'\n';
        }
        else{
            cout<<"-1"<<'\n';
        }
    }
}
