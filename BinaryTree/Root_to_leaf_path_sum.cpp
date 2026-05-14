
#include <bits/stdc++.h>

using namespace std;

struct Node {
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

bool hasPathSum(Node* root, int target_sum){
    if(!root) return 0; 
    stack<Node*>st1; 
    stack<int>st2;

    st1.push(root); 
    st2.push(root->val);

    while(!st1.empty()){
        auto node = st1.top(); 
        auto sum = st2.top(); 
        st1.pop(); st2.pop(); 

        if(!node->left && !node->right && sum==target_sum){
            return true; // leaf node and sum == target sum
        }

        if(node->left) st1.push(node->left), st2.push(sum+node->left->val); 
        if(node->right) st1.push(node->right) , st2.push(sum+node->right->val); 
    }  

    return false; 
}

bool hasPathSum2(Node* root, int sum){
    if(!root) return false; 

    int subtreesum = sum - (root->val);

    if(subtreesum == 0 && (!root->right && !root->left)){
        return true; 
    }

    int left=0, right=0; 
    if(root->left) left = hasPathSum2(root->left, subtreesum);
    if(root->right) right = hasPathSum2(root->right , subtreesum); 

    return left || right;  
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
        int n,sum;
        cin>>n>>sum;
        assert(n<=1000000);
        vector<int>arr(n);
        for(int i=0;i<n;i++)
            cin>>arr[i];
        int ind = 0;
        Node* tree = getBinaryTree(arr,&ind);
        if(hasPathSum(tree,sum))
            cout<<"yes\n";
        else
            cout<<"no\n";
    }
    return 0;
}
