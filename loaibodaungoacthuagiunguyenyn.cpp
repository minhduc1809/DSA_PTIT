#include <bits/stdc++.h>
using namespace std;
int t;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    string line;
    getline(cin, line);
    t = stoi(line);
    while (t--) {
        getline(cin, line);
        string s;
        for (char c : line)if (c != ' ' && c != '\t' && c != '\r' && c != '\n') s += c;
        vector<int>dong(s.size(),-1);
        stack<int> st;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(')st.push(i);
            else if(s[i]==')'){
                if(!st.empty()){
                    dong[st.top()]=i;
                    st.pop();
                }
            }
        }
        int n = s.size();
        vector<bool> del(n, false);
        for (int i = 0; i < n; i++) {
            if (s[i] != '(' || dong[i] == -1) continue;
            int j = dong[i];
            bool rm;
            if (i == 0 || s[i-1] == '(' || s[i-1] == '+') rm = true;
            else {
                bool check = false;
                for (int k = i + 1; k < j; k++)
                    if (s[k] == '+' || s[k] == '-') {check = true; break; }
                rm = !check;
            }
            if (rm) del[i] = del[j] = true;
        }

        string res;
        for (int i = 0; i < n; i++)
            if (!del[i]) res += s[i];
        cout << res << '\n';
    }
    return 0;
}
