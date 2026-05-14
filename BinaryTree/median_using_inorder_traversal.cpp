#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

int numNodes=0; 

void inorder(Node * root, vector<int>&ans){
    if(!root) return; 

    inorder(root->left, ans);
    ans.push_back(root->val); 
    inorder(root->right, ans); 
}

int find(Node * root , int k){
    /*Find Kth number node in the Binary search tree*/
    vector<int>ans; 
    inorder(root, ans); 
    return ans[k-1]; 
}

int getMedian(Node* root){
    // we need to use the algoritm to find Kth node in the BST 
    if(!root) return 0; 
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