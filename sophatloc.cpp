#include <iostream>
#include <string>
using namespace std;
int n;
string s;
void Try(int i) {
    if (i == n) {
        if (s[n - 1] == '6') {
            cout << s << "\n";
        }
        return;
    }
    if (i < 3 || !(s[i - 1] == '6' && s[i - 2] == '6' && s[i - 3] == '6')) {
        s.push_back('6');
        Try(i + 1);
        s.pop_back();
    }
    if (i == 0 || s[i - 1] != '8') {
        s.push_back('8');
        Try(i + 1);
        s.pop_back();
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> n;
    s.push_back('8');
    Try(1);
    return 0;
}
