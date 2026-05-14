/* Here we will build the segment-tree data structure! */

// Problem on Hacker-Earth 

#include <bits/stdc++.h>
using namespace std;

using lli = long long; 
const int INF = 1e9 + 7; 

vector<int> tree; 
vector<int> A; 

void build(int node, int start, int end){
    // base-case 
    if(start == end){
        /* leaf node */
        tree[node] = A[start]; 
        return; 
    }

    int mid = (start + end)/2; 
    // create left-child
    build(node*2, start, mid); 
    // create right-child
    build(node*2+1, mid+1, end);

    /* build the value of each node bottom-up */
    tree[node] = min(tree[node*2] , tree[node*2 + 1]); 
}

void update(int node, int start, int end, int pos, int new_val){
    if(start == end){
        /* you reach a leaf and that too to pos */
        A[pos] = new_val; 
        tree[node] = new_val; 
        return; 
    }

    int mid = (start + end)/2; 
    if(pos <= mid){
        /*Move to left subtree*/
        update(node*2, start, mid, pos , new_val); 
    }else{
        /*Move to right subtree*/
        update(node*2+1, mid+1, end, pos, new_val);
    }

    /* update the tree once you updated the leaf node value */
    tree[node] = min(tree[node * 2] , tree[node * 2 + 1]); 
}

int query(int node, int start , int end , int l , int r){
    /* Out of Range */
    if(start > r || end < l){
        return INF; 
    }
    /* Node value is completely inside tne query range */
    if(l<=start && end <= r){
        return tree[node]; 
    }

    /* [start, end] is partially intersecting [l , q] */

    int mid = (start + end)/2; 
    int leftVal = query(node*2 , start , mid , l , r); 
    int rightVal = query(node*2+1 , mid+1, end , l , r); 

    return min(leftVal , rightVal) ; 
}

void solve(){
    int n, q; 
    cin >> n >> q; 

    A.resize(n); 
    tree.resize(4*n); 

    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    build(1, 0, n-1); // root node is 1

    while(q--){
        char ch; 
        cin >> ch; 

        if(ch == 'u'){ /* update queries */
            int i , x; 
            cin >> i >> x; 
			--i; 
            update(1,0,n-1,i,x); 
        }else{
            int l, r;
            cin >> l >> r; 
			--l, --r; 
            cout << query(1,0,n-1,l,r) << endl; 
        }
    }

    /*Marks the end of the code*/
}

int main(){
    solve(); 
}
