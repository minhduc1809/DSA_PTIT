#include<bits/stdc++.h>
using namespace std;
int p[1001],T,n,m,q,u,v;
int f(int x){return p[x]==x?x:p[x]=f(p[x]);}
int main(){
    for(cin>>T;T--;){
        cin>>n>>m;
        for(int i=1;i<=n;i++)p[i]=i;
        while(m--)cin>>u>>v,p[f(u)]=f(v);
        for(cin>>q;q--;)cin>>u>>v,puts(f(u)==f(v)?"YES":"NO");
    }
}