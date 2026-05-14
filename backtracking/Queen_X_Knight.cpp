// This is the code for the case when the Queen has the capability of a Knight as well!
#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'

int n; 
int cnt = 0;
vector<vector<char>> board;

int dx[] = {1, 2, 2, 1, -1, -2, -2, -1};
int dy[] = {2, 1, -1, -2, -2, -1, 1, 2};

bool check(int row, int col) {
    if (board[row][col] == '#') return false; 

    // Check previous queens in the same column
    for (int i = 0; i < row; i++) {
        if (board[i][col] == '#') {
            return false;
        }
    }

    // Check top-left to bottom-right diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == '#') {
            return false;
        }
    }

    // Check top-right to bottom-left diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == '#') {
            return false;
        }
    }

    // Check knight move positions
    for (int pos = 0; pos < 8; pos++) {
        int nx = row + dx[pos];
        int ny = col + dy[pos];
        if ((nx < n && nx >= 0) && (ny < n && ny >= 0) && board[nx][ny] == '#') {
            return false;
        }
    }

    return true; 
}

void rec(int level) {
    if (level == n) {
        cnt++;
        return;
    }

    for (int i = 0; i < n; i++) {
        if (check(level, i)) {
            board[level][i] = '#';
            rec(level + 1);
            board[level][i] = '.';
        }
    }
}

void solve() {
    cin >> n;

    // Resize the board to n x n and fill with '.'
    board.resize(n, vector<char>(n, '.'));

    rec(0);
    cout << cnt << endl;
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    solve();
}
