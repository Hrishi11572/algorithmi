#include <bits/stdc++.h>
using namespace std; 

using lli = long long; 

vector<lli> A; 
vector<lli> t; 

void build(int node, int start, int end){
    if(start == end){
        t[node] = 0; 
        return; 
    }
    int mid = (start + end)/2 ; 
    build(node*2, start, mid); 
    build(node*2 + 1, mid + 1 , end); 
    t[node] = 0; 
}

void update(int node, int start, int end, int l , int r, lli val){
    if(start > r || end < l) return; 
    if(l <= start && end <= r){
        t[node] += val; 
        return; 
    }

    int mid = (start + end)/2; 
    update(node*2, start, mid, l , r , val); 
    update(node*2+1, mid+1, end, l, r, val); 
}

void getAns(int node, int start, int end, int pos, lli & ans){
    if(pos<start || pos>end) return; 
    if(start == end){
        ans += t[node]; 
        return ;
    }
    int mid = (start + end)/2; 
    if(pos <= mid){
        getAns(node*2 , start , mid , pos , ans); 
    }else{
        getAns(node*2 + 1 , mid + 1 , end, pos , ans); 
    }

    ans += t[node]; 
}

int main(){
    int n, q;
    cin >> n >> q; 

    A.resize(n); 
    t.assign(4*n, 0); 

    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    build(1,0,n-1); 

    while(q--){
        int ch; 
        cin >> ch; 

        if(ch == 1){
            // increase the range elements from [a , b] by u 
            int a, b; 
            lli u; 
            cin >> a >> b >> u; 
            --a, --b; 
            update(1, 0 , n-1, a , b , u); 
        }else{
            int k; 
            cin >> k; 
            --k; 
            lli ans=0; 
            getAns(1,0,n-1,k,ans);
            cout << A[k]+ans << endl;  
        }
    }
}