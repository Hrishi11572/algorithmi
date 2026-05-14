#include <bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

int k;
string ans = "";
string choices = "()";

// Modified Depth function to calculate both final depth and maximum depth
int Depth(const string& s, int& maxDepth) {
    int depth = 0;
    maxDepth = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == '(') {
            depth++;
            maxDepth = std::max(maxDepth, depth);
        } else if (s[i] == ')') {
            depth--;
        }
        // If depth goes negative, it means the sequence is not balanced
        if (depth < 0) {
            break;
        }
    }
    return depth;
}

// Recursive function to generate all possible balanced parentheses sequences
void rec(int level, int n) {
    if (level == n) {
        int currentMaxDepth = 0;
        // Check if the current sequence is balanced and has the desired max depth
        if (Depth(ans, currentMaxDepth) == 0 && currentMaxDepth == k) {
            cout << ans << endl;
        }
        return;
    }

    // Try adding each character in choices
    for (auto x : choices) {
        int currentMaxDepth = 0;
        // Check if the sequence remains balanced after adding the character
        if (Depth(ans, currentMaxDepth) >= 0) {
            ans.push_back(x);
            rec(level + 1, n);
            ans.pop_back();
        }
    }
}

void solve() {
    int n;
    cin >> n >> k;
    rec(0, n);
}

signed main() {
#ifdef ONLINEJUDGE
    clock_t tStart = clock();
    freopen("input.txt", "r", stdin);  // This one for taking input
    freopen("output.txt", "w", stdout); // This one for output
#endif

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // int _t; cin>>_t; while(_t--)
    solve();
    return 0;
}
