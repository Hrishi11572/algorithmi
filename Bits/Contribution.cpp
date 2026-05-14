#include<bits/stdc++.h>
using namespace std;
using lli = long long ;
#define endl '\n'
#define MOD 1000000007

string getbitstr(int x){
    string str = "";
    while(x > 0){
        if(x%2){
            str += '1';
        }else {
            str += '0';
        }
        x = x/2 ;
    }

    if(str == "") str = "0";
    reverse(str.begin() , str.end());
    return str ;
}

void solve() {
    // Precomputation - can be done before test cases 
   string s = "";
   int cnt_1  = 0 ; 
   int curr_num = 0 ; 

    while(cnt_1 <= 100000){
        string cur_bits = getbitstr(curr_num);
        int new_one = 0; 

        for(auto v : cur_bits){
            if(v == '1'){
                new_one++;
            }
        }
        
        s += cur_bits;
        cnt_1 += new_one;        

     //   cout << curr_num << " " << cnt_1 << endl ;

        curr_num++ ;
    }

    vector<int> pos1; 
    for(auto i=0 ; i<s.length() ; i++){
        if(s[i] == '1'){
            pos1.push_back(i);
        } 
    }

    // Take the queries 
    int q ; 
    cin >> q ; 
    while(q--){
        int k ;
        cin >> k ; 
        cout << pos1[k-1] << endl ;
    }
    cout << endl ; 
}

signed main() {
 ios::sync_with_stdio(0);
 cin.tie(0);
 cout.tie(0);

   int _t; cin >> _t; while(_t--)
   solve();
}

// Constraint 1 : Q <= 10 , K <= 1e5 
// assuming each number has at least one '1' in it, the number 1e5 will have more than 1e5 ones before it 
// and as 1e5 has around 20 digits so length of string to iterate upon <= 20 * 1e5 ~ 2 * 1e6 , which is doable in O(n) time 