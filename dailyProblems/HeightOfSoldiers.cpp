/*
    There are N soldiers standing in a row, numbered 1 through N. The height of i-th soldier is Hi.
    For each non-empty contiguous segment of the line, strength is defined as the minimum height of the soldier in that segment.
    You have to tell the maximum strength for each x size group, for all groups of size x between 1 to N.
*/

#include <bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'

void solve()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    /*
      for each index 'i' , we can calculate upto which sizes of subarray will this element be the minimum ??
      then we know for each size, who all elements are the minimum contenders, find max of them
    */

    stack<int> st;
    vector<int> left(n), right(n);

    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
        {
            st.pop();
        }

        left[i] = (st.empty()) ? -1 : st.top();
        st.push(i);
    }

    while (!st.empty())
        st.pop();

    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && arr[st.top()] >= arr[i])
        {
            st.pop();
        }

        right[i] = (st.empty()) ? n : st.top();
        st.push(i);
    }

    vector<int> ans(n + 2, -1);

    for (int i = 0; i < n; i++)
    {
        int x = right[i] - left[i] - 1;
        ans[x] = max(ans[x], arr[i]);
    }

    // prix suffix-maximum
    for (int x = n - 1; x >= 1; x--)
    {
        ans[x] = max(ans[x], ans[x + 1]);
    }

    for (int i = 1; i <= n; i++)
    { // here index represents length of segment
        cout << ans[i] << " ";
    }
    cout << endl;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int _t;
    cin >> _t;
    while (_t--)
    {
        solve();
    }
}