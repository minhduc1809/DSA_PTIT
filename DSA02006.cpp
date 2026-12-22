#include <bits/stdc++.h>
using namespace std;
int n,k;
int a[100];
int sum(int i,int j){
    int su=0;
    for(int x = i; x <= j; x++){
        su+=a[x];
    }
    return su;
}
int t;
int main(){
    cin>>t;
    while(t--){
        cin>>n>>k;
        for(int i = 0; i < n; i++) cin>>a[i];
        sort(a,a+n);
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                if(sum(i,j)==k){
                    cout<<'[';
                    for(int x = i; x <j; x++){
                        cout<<a[x]<<" ";
                    }
                    cout<<a[j]<<']'<<" ";
                }
            }
        }
        cout<<'\n';
    }
}
