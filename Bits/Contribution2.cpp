#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

// k <= 1e9 and Q <= 1e5 
lli number_of_ones_from_zero_to_number(lli x){
    lli ans = 0 ; 
    for(int i=0 ; i<= floor(log2(x)) ; i++){
        lli full = (x+1)/((1LL<<(i+1)));
        lli num_ones = full * (1LL << i);

        lli left = (x+1)%((1LL << (i+1)));
        lli rem_ones = max(left-(1LL << i) , 0LL);
        ans += num_ones + rem_ones;
    }
    return ans ;
}

bool check(lli mid , lli k ){
    // if number of ones in [ 0 mid]  >= k , return true ; 
    return (number_of_ones_from_zero_to_number(mid) >= k);
}

lli find_kth_one(lli k){
    lli lo =0 ; 
    lli hi = k ; 
    lli ans = -1 ; 

    while(lo<=hi){
        lli mid = lo + (hi-lo)/2 ; 
        if(check(mid , k)){
            ans = mid;
            hi = mid-1 ;
        }else{
            lo = mid+1 ;
        }
    }

    return ans ;
}

lli get_pos_of_kth_one_in_num(lli num , lli which_one){
    string s = "";

    while(num > 0){
        if(num%2){
            s += '1';
        }else{
            s += '0';
        }
        num = num/2 ;
    }
    reverse(s.begin() , s.end());

    int cntone = 0 ;
    int ans = -1 ; 
    for(int i=0; i<s.length() ; i++){
        if(s[i] == '1'){
            cntone++ ;
        }
        if(cntone == which_one){
            ans = i ; // the position of which_one 
            break ; 
        }
    }
    return ans ; 
}

// Total number of bits till x 

lli total_bits_till(lli x){
    // which power of 2 ended just before x ?
    /*
    0   1    10    11    100   101    110    111    1000     1001   1010   1011    1100  1101    1110    1111   10000
        1     2    2      3     3      3      3       4        4     4     4         4     4       4       4      5

        say num = 9 

        1 + [ 1 * (2-1) + 2 *(4 - 2) + 3 * (8 - 4) +  4 * (9 - 8 + 1) ] 
    */

   lli len = 1 ; 
   lli num = 1 ;
   lli ans = 0;

   while(num <= x){
        lli same_till = (num*2)-1 ;
        if(same_till <= x){
            ans += len * (same_till - num + 1);
            num = same_till+1 ;
            len++;
        }else{
            ans += len * ( x - num + 1) ;
            break ;
        }
   } 

   return ans+1 ; 
}

void solve() {
    int q ; 
    cin >> q ; 

    while(q--){
        lli k; 
        cin >> k ;

        // find the index of kth one 
        lli num = find_kth_one(k); // returns the number where kth ones lies 
        lli which_one_ = k - (find_kth_one(num-1));
        lli pos_of_kth_one_in_num = get_pos_of_kth_one_in_num(num , which_one_);

        // now I just need how many bits passed till the number num and  to it add the value pos_of_kth_one_in_num
        cout << total_bits_till(num-1) + pos_of_kth_one_in_num  << endl ; 
    }
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

//   int _t; cin >> _t; while(_t--)
   solve();
}