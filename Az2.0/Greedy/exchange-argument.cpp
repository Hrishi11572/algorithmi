#include <bits/stdc++.h>
using namespace std; 
using lli = long long; 

struct prob {
    int s, d, t; 
};

bool comp(prob a , prob b){
    return 1LL * a.d * b.t > 1LL * b.d * a.t; 
}

int main() {
    int n; 
    cin >> n; 

    prob p[n]; 
    for(int i=0; i<n; i++){
        cin >> p[i].s >> p[i].d >> p[i].t; 
    }

    sort(p, p + n, comp); 

    int optimalScore = 0; 
    int timeTaken = 0; 

    for(int i=0; i<n; i++){
        timeTaken += p[i].t ; 
        optimalScore += p[i].s - p[i].d * (timeTaken); 
    }

    cout << optimalScore << endl; 
}