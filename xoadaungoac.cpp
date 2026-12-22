#include <iostream>
#include <bits/stdc++.h>
using namespace std;
set<string> res;
void dfs(string s, int x, int y, char mo, char dong) {
    int cnt=0;
    for (int i=x; i<s.length(); i++) {
        if (s[i]==mo) cnt++;
        if (s[i]==dong) cnt--;
        if (cnt>=0) continue;
        for (int j=y; j<=i; j++) {
            if (s[j]==dong && (j==y || s[j-1]!=dong)) {
                dfs(s.substr(0,j)+s.substr(j+1),i,j,mo,dong);
            }
        }
        return;
    }
    string daos = s;
    reverse(daos.begin(),daos.end());
    if (mo=='(') {
        dfs(daos,0,0,')','(');
    } else {
        res.insert(daos);
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int t;
    cin>>t;
    while(t--) {
        string s;
        cin >> s;
        res.clear();
        dfs(s,0,0,'(',')');
        set<string> fres;
        for (const string& x : res) {
            if (x.empty()) continue;
            if (x.length()==1 && x[0]!='(' && x[0]!=')') continue;
            fres.insert(x);
        }
        if (fres.empty()) {
            cout<< "-1\n";
        } else {
            bool check = true;
            for (const string& x : fres) {
                if(!check) cout<<" ";
                cout<<x;
                check=false;
            }
            cout<<"\n";
        }
    }
}
