#include <iostream>
#include <queue>
#include <string>
#include <vector>
using namespace std;
int dx[] = {-2, -2, -1, -1, 1, 1, 2, 2};
int dy[] = {-1, 1, -2, 2, -2, 2, -1, 1};
struct Point {
    int x, y, dist;
};
void solve() {
    string st, en;
    cin >> st >> en;
    int start_x = st[0] - 'a';
    int start_y = st[1] - '1';
    int end_x = en[0] - 'a';
    int end_y = en[1] - '1';
    if (start_x == end_x && start_y == end_y) {
        cout << 0 << "\n";
        return;
    }
    queue<Point> q;
    vector<vector<bool>> visited(8, vector<bool>(8, false));
    q.push({start_x, start_y, 0});
    visited[start_x][start_y] = true;
    while (!q.empty()) {
        Point curr = q.front();
        q.pop();
        if (curr.x == end_x && curr.y == end_y) {
            cout << curr.dist << "\n";
            return;
        }
        for (int i = 0; i < 8; i++) {
            int nx = curr.x + dx[i];
            int ny = curr.y + dy[i];
            if (nx >= 0 && nx < 8 && ny >= 0 && ny < 8 && !visited[nx][ny]) {
                visited[nx][ny] = true;
                q.push({nx, ny, curr.dist + 1});
            }
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}