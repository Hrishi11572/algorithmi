/* Re-doing Lazy Propagation in Segment tree */
#include<bits/stdc++.h>
using namespace std; 

using lli = long long; 

#define MAXN 200005; 

vector<lli> tree; 
vector<lli> A; 

void build(int node, int start, int end){
    if(start == end){
        tree[node] = 0; 
        return; 
    }

    int mid = (start + end)/2; 
    build(node*2 , start, mid); 
    build(node*2 + 1 , mid+1, end); 
    tree[node] = 0; 
}

void update(int node, int start, int end , int l, int r, lli x){
    /* Completely outside the range */
    if(r< start || l > end) return; 

    /* Node lies completely inside the range */
    if(l<=start && end <= r){
        tree[node] += x; 
        return; 
    }

    /* Intersection */
    int mid = (start + end)/2; 

    update(node*2 , start, mid , l , r, x); 
    update(node*2 +1 , mid+1, end, l , r , x); 
}

lli query(int node, int start, int end, int pos){
    if(pos < start || pos > end) return 0; 

    if(start == end){
        // this is the pos; 
        return tree[node] + A[pos]; 
    }
    int mid = (start + end)/2; 

    if(pos <= mid){
        return tree[node] + query(node*2, start, mid, pos); 
    }else{
        return tree[node] + query(node*2 + 1 , mid+1, end, pos); 
    }
}

int main(){
    int n; 
    cin >> n ;
    int q; 
    cin >> q; 
    

    A.resize(n); 
    tree.assign(4*n + 10, 0); 

    for(int i=0; i<n; i++){
        cin >> A[i]; 
    }

    build(1, 0, n-1); // build the segtree 

    while(q--){
        int ch ; cin >> ch; 

        if(ch == 1){
            int a, b , u; 
            cin >> a>> b >> u; 
            --a, --b; 
            update(1,0,n-1,a,b,u); 
        }else{
            int k; 
            cin >> k; 
            --k; 
            cout << query(1,0,n-1,k) << endl; 
        }
    }

}