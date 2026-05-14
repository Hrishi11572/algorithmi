
#include <bits/stdc++.h>

using namespace std;

struct Node
{
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

/*
    assign a range to the root node [min_val , max_val]
    when you move to the left subtree the range changes as : [min_val , root->val] as per the BST property
    when you move to the right subtree the range changes as : [root->val , max_val] as per the BST property
*/

bool find(Node *root, int min_val, int max_val)
{
    if (!root)
        return true;
    if (root->val < min_val || root->val > max_val)
    {
        return false;
    }
    return find(root->left, min_val, root->val) && find(root->right, root->val, max_val);
}

bool isBst(Node *root)
{
    if (find(root, INT_MIN, INT_MAX))
    {
        return true;
    }
    return false;
}

Node *getBinaryTree(vector<int> &num, int *ind)
{
    if (num[*ind] == -1)
        return NULL;
    Node *node = new Node(num[*ind]);
    (*ind)++;
    node->left = getBinaryTree(num, ind);
    (*ind)++;
    node->right = getBinaryTree(num, ind);
    return node;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        assert(n <= 1000000);
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        int ind = 0;
        Node *tree = getBinaryTree(arr, &ind);
        if (isBst(tree))
        {
            cout << "yes\n";
        }
        else
        {
            cout << "no\n";
        }
    }
    return 0;
}
