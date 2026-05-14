#include <bits/stdc++.h>
using namespace std;
using lli = long long;

#define endl '\n'

char building[1002][1002];
bool visited[1002][1002]; // Directly store visited state
int n, m;

void dfs(int i, int j) {
    if (i < 0 || i >= n || j < 0 || j >= m || visited[i][j] || building[i][j] == '#') 
        return;

    visited[i][j] = true;

    // Move in all 4 directions
    dfs(i + 1, j);
    dfs(i - 1, j);
    dfs(i, j + 1);
    dfs(i, j - 1);
}

void solve() {
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> building[i][j];
        }
    }

    int ans = 0;
    memset(visited, false, sizeof(visited));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!visited[i][j] && building[i][j] == '.') {
                ans++;
                dfs(i, j);
            }
        }
    }

    cout << ans << endl;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    
    solve();
}
