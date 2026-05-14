#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

vector<int>Leaf, Left, Right; 

void leftHelper(Node * root){
    if(root==NULL || (root->right == NULL && root->left == NULL)) return; 
    Left.push_back(root->val); 
    if(root->left) leftHelper(root->left);
    else if(root->right) leftHelper(root->right); 
}

void rightHelper(Node * root){
    if(root == NULL || (root->right == NULL && root->left == NULL)) return;  
    if(root->right) rightHelper(root->right); 
    else if(root->left) rightHelper(root->left); 
    Right.push_back(root->val); // post - order here 
}

void leafHelper(Node * root){
    if(root == NULL) return; 
    if(!root->left && !root->right){
        Leaf.push_back(root->val);
        return; 
    }
    leafHelper(root->left);
    leafHelper(root->right);
}

void printBoundary(struct Node* root){
    if(!root) return ; 
    Leaf.clear(); Left.clear(); Right.clear(); 

    if(root->left || root->right)
    cout << root->val << " ";

    leftHelper(root->left); 
    leafHelper(root); 
    rightHelper(root->right);

    // combine solution 
    for(auto a : Left){
        cout << a << " ";
    }

    for(auto b : Leaf){
        cout << b << " ";
    }

    for(auto c : Right){
        cout << c << " ";
    }
    cout << '\n'; 
    return; 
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

int main(){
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
        printBoundary(tree);
    }
    return 0;
}
