#include <bits/stdc++.h>
using namespace std;
int x[4] = {0,0,1,-1};
int y[4] = {-1,1,0,0};
int n,m;
int check[1006][1006];
char a[1006][1006];
void solve(int p, int q){
    for(int i=0; i<4; i++){
        int c=p+x[i];
        int d=q+y[i];
        if(c>=0 && d>=0 && c<n && d<m){
            if( a[c][d]=='#' && check[c][d]==0){
                check[c][d]=1;
                solve(c,d);
            }
        }
        else continue;
    }
}
int dem =0;
int main(){
    cin>>n>>m;
    for(int i=0; i<n; i++) cin>>a[i];
    for(int i=0; i<n; i++) for(int j=0; j<m; j++) {
        if (a[i][j]== '#' && check[i][j]!=1){
            check[i][j]=1;
            dem++;
            solve(i,j);
        }
    }
    cout<<dem;
}
