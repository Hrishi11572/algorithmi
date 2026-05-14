#include<bits/stdc++.h>
using namespace std ; 
using lli = long long ;

void solve(){
    int n ;
    cin >> n ; 

    int arr[] =  {0 , 1 ,2 ,3 , 4, 5, 6 , 7 , 8 , 9} ;

    do{
        int abcde = 10000*arr[0] + 1000*arr[1] + 100*arr[2] + 10*arr[3] + arr[4];
        int fghij = 10000*arr[0+5] + 1000*arr[1+5] + 100*arr[2+5] + 10*arr[3+5] + arr[4+5];

        if(abcde == n * fghij){
            cout << abcde << " " << fghij << endl ; 
        }

    }while(next_permutation(arr , arr + 10));
}

signed main(){
    solve() ;
    return 0;
}