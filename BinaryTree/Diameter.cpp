
#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

/*
    THE INEFFICIENT WAY: 
int max_depth_child(Node * root){
    // what is the depth of the max_depth child 
    if(!root) return 0; 
    return 1 + max(max_depth_child(root->left) , max_depth_child(root->right)); 
}

void find(Node * root , int max_val){
    if(!root) return; 
    find(root->left, max_val);
    max_val = max(max_val , max_depth_child(root->left) + max_depth_child(root->right)); 
    find(root->right , max_val);
}

int Diameter(Node * root){
    if(root == NULL){
        return 0; 
    }

    int max_val = INT_MIN; 
    find(root, max_val); 
    return max_val; 
}
*/

int dia = 0; 

// solve returns : the distance of the farthest leaf node in subtree of root 
int solve(Node * root){
    if(!root) return 0; 

    int d1 = solve(root->left); 
    int d2 = solve(root->right); 

    dia = max(dia , d1 + d2); 

    return max(d1, d2) + 1 ; 
}

Node* getBinaryTree(vector<int> &num, int*ind) {
    if(num[*ind] == -1)
        return NULL;
    Node* node = new Node(num[*ind]);
    (*ind)++;
    node->left = getBinaryTree(num,ind);
    (*ind)++;
    node->right = getBinaryTree(num,ind);
    return node;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        assert(n<=1000000);
        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];
        int ind = 0;
        Node* tree = getBinaryTree(arr,&ind); 
    }
    return 0;
}
