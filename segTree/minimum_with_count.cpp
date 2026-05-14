#include <bits/stdc++.h>
using namespace std; 

const int INF = 1e9 + 7; 

struct Node{
    int val; 
    int cnt;

    Node(int x , int y){
        val = x; 
        cnt = y; 
    }
    Node() {
        val = INF;
        cnt = 0;
    }
};

vector<int> A; 
vector<Node> t; 

Node combine(Node a , Node b){
    if(a.val > b.val){
        return b; 
    } else if(a.val < b.val){
        return a; 
    }else{
        return Node(a.val, a.cnt + b.cnt); 
    }
}

void build(int node, int start, int end){
    if(start == end){
        t[node].val = A[start]; 
        t[node].cnt = 1; 
        return; 
    }

    int mid = (start + end)/2; 
    build(node*2 , start , mid); 
    build(node*2+1, mid+1, end); 

    t[node] = combine(t[node*2] , t[node*2 + 1]); 
}

void update(int node, int start , int end, int pos , int val){
    if(pos < start || pos > end) return; 
    if(start == end){ // == pos 
        t[node].val = val; 
        t[node].cnt = 1; 
        return; 
    }
    int mid = (start + end)/2; 
    if(pos <= mid){
        update(node*2 , start, mid , pos , val); 
    }else{
        update(node*2 + 1 , mid+1 , end , pos , val); 
    }

    // combine 
    t[node] = combine(t[node*2] , t[node*2 + 1]); 
}

Node getQuery(int node, int start, int end, int l , int r){
    if(start > r || end < l) return Node(INF, 0);
    if(l<=start && end <= r){
        return t[node]; 
    }

    int mid = (start + end)/2; 

    Node a = getQuery(node*2, start, mid, l , r); 
    Node b = getQuery(node*2 + 1 , mid + 1 , end , l , r); 
    return combine(a , b); 
}

int main(){
    int n, q;
    cin >> n >> q; 
    
    A.resize(n);
    t.resize(4*n + 10);

    for(int i=0; i<n; i++){
        cin >> A[i];
    }

    build(1,0,n-1); 

    while(q--){
        int ch; 
        cin >> ch ; 

        if(ch == 1){
            // update at a location 
            int i , v; 
            cin >> i >> v; 
            --i; 
            update(1,0,n-1,i,v); 
        }else{
            int l , r; 
            cin >> l >> r;
            --l, --r; 
            auto ans = getQuery(1,0,n-1,l,r) ; 
            cout << ans.val << " " << ans.cnt << endl; 
        }
    }
}