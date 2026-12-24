#include <bits/stdc++.h>
using namespace std;
struct node{
    int data;
    node *l, *r;
    node(int x){
        data = x;
        l = r = nullptr;
    }
}
map<int,node*> mp;
node* getNode(int x){
    if (mp.find(x) == mp.end()){
        mp[x] = new Node(x);
    }
    return mp[x];
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) {
            int u, v;
            char c;
            cin >> u >> v >> c;
            node* cha = getNode(u);
            node* con = getNode(v);
            if (c == 'L') cha->l = con;
            else cha->r = con
        }
        
    }
    return 0;
}