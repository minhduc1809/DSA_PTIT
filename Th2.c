#include<iostream>
#include<bits/stdc++.h>
using namespace std;
void try(int n, string s){
    if (s.length()==n){
        cout<<s<<" ";
    }
    else if(s.size()>0){
        if(s[s.size()-1]=="1"){
            try(n,s+"1");
            try(n,s+"0");
        }
    }
    else{
        try(n,s+"0");
        try(n,s+"1");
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
        try(n," ")
        cout<<'\n';
    }
}
