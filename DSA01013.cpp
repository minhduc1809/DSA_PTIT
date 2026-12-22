#include<iostream>
#include<bits/stdc++.h>
using namespace std;
string a,b;
string chuyen(){
    a+=b[0];
    for(int i=1;i<b.size();i++){
        if(b[i]=='0' && a[i-1]=='0'){
            a+='0';
        }
        else if(b[i]=='1' && a[i-1]=='1'){
            a+='0';
        }
        else{
            a+='1';
        }
    }
    return a;
}
int t;
int n;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>b;
        a="";
        cout<<chuyen()<<'\n';
    }
}
