#include<bits/stdc++.h>
using namespace std; 

struct Node{
    int val; 
    Node * left; 
    Node * right; 

    Node(int x){
        val = x; 
        left = NULL; 
        right = NULL; 
    }
};

Node * getBinaryTree(vector<int>&arr, int* id){
    if(arr[*id] == -1) return NULL; 

    Node * newNode = new Node(arr[*id]); 
    (*id)++; 
    newNode->left = getBinaryTree(arr, id); 
    (*id)++; 
    newNode->right = getBinaryTree(arr, id); 
    return newNode; 
}

// find the path to a given value in the binary tree 
bool find(Node * root, vector<int>&path, int val){
    if(root == NULL) return false; 

    // since we have to save the path anyway 
    path.push_back(root->val); 

    if(root->val == val || find(root->left, path , val) || find(root->right , path, val)){
        return true; 
    }

    path.pop_back(); 
    return false; 
}

int LCA(Node * root, int x , int y){
    /* O(n) time and O(n) space */
    if(!root) return -1; 

    vector<int> path1, path2;

    if(!find(root, path1 , x)  || !find(root, path2 ,y)){
        return -1; 
    }

    int lca = -1; 
    for(int i=0; i< min((int) path1.size() , (int) path2.size()); i++){
        if(path1[i] != path2[i]){
            lca= path1[i-1]; // the previous one was lca, now break 
            break; 
        }
    }
    // return the lca
    return lca;  
}

/* ASSUMING THAT BOTH THE VALUES ARE PRESENT IN THE TREE*/

Node * solve(Node * root , int x , int y){
/* The idea is this : We start from the root, if the value of the root matches with any one of x or y, the the LCA is the root, because from some brancing after this node you will get the other not. 

Otherwise if the value at the root is not x or y , then we recurr to the left and the right subtree, the node which has one value in its left subtree and the other value in its right subree, then this node is the LCA*/
    if(!root) return NULL; 

    if(root->val == x || root->val == y){
        return root; 
    }

    Node * leftLCA = solve(root->left, x, y); 
    Node * rightLCA = solve(root->right, x, y); 

    if(leftLCA && rightLCA){
        return root; 
    }

    return leftLCA ? leftLCA : rightLCA; 
}


int main(){
    int n; // length of the array representing the Binary Tree 

    cin >> n ; 
    vector<int>arr(n);
    for(int i=0 ; i<n; i++){
        int x; cin >> x; 
        arr[i]=x;
    }   

    int id=0; 
    Node * root = getBinaryTree(arr, &id); 

    // Find the LCA of nodes having values x and y; given all node values are unique 
    int x, y; 
    cin >> x >> y ; 

    cout << LCA(root, x, y) << endl;
    return 0; 
}