/*
You are given an array of N integers. In one operation, you can increase the value of any element by one. Find the minimum number of operations to make the array non-decreasing.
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
    lli sum = 0;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (i >= 1)
        {
            if (arr[i] < arr[i - 1])
            {
                sum += arr[i - 1] - arr[i];
                arr[i] = arr[i - 1];
            }
        }
    }

    cout << sum << endl;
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