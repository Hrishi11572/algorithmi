#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    int subtreeSz; 
    Node(int x) : val(x), left(NULL), right(NULL) {
        subtreeSz=0; 
    }
};

int numNodes=0; 

int countSubtreeSizes(Node * root){
    if(!root) return 0; 

    int left = countSubtreeSizes(root->left); 
    int right = countSubtreeSizes(root->right);
    root->subtreeSz = left + right + 1; 
    return root->subtreeSz;
}

void helper2(Node * root, int k , int * val){
    if(!root) return; 

    int leftSz = root->left ? root->left->subtreeSz : 0; 

    if(k == leftSz + 1){
        *val = root->val; 
    }else if(k <= leftSz){
        helper2(root->left, k , val);
    }else {
        helper2(root->right , k - (leftSz + 1), val);
    }
}   

int find(Node * root , int k){
    /* Find the kth node */
    if(!root) return 0; 
        countSubtreeSizes(root);
        int val = -1; 
        helper2(root, k, &val); 
   return val; 
}

int getMedian(Node* root){
    // we need to use the algoritm to find Kth node in the BST 
    if(numNodes%2 == 0){
        int k1 = (numNodes)/2 ;
        int k2 = (numNodes)/2 + 1;

        return (find(root, k1) + find(root, k2))/2; 
    }else{
        int k3 = (numNodes + 1)/2; 
        return find(root, k3); 
    }
}

Node* getBinaryTree(vector<int> &num, int*ind) {
    if(num[*ind] == -1)
        return NULL;

    numNodes++; 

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
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int ind = 0;
        numNodes = 0; 
        cout<<getMedian(getBinaryTree(arr,&ind))<<"\n";
    }
    return 0;
}
