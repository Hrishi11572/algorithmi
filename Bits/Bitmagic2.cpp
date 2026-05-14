#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007
const long long MAX_SIZE = 1000001;

bool isPrime(lli num) {
    if (num <= 1) return false;
    if (num == 2) return true; // 2 is a prime number
    if (num % 2 == 0) return false; // eliminate even numbers

    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int nextPrime(lli N) {
    if (N <= 1) return 2; // Special case for numbers <= 1

    lli next = N + 1;
    while (!isPrime(next)) {
        next++;
    }
    return next;
}

void solve() {
   cout << nextPrime(9) << endl ;
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);
 
   int _t; cin >> _t; while(_t--)
   solve();
}