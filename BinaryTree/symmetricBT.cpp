#include <bits/stdc++.h>
using namespace std;
using lli = long long;
#define endl '\n'
#define MOD 1000000007

/*
    CHECK IF A BINARY SEARCH TREE IS SYMMETRIC OR NOT
*/

struct Node
{
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL) {}
};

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

/*
  If the tree is symmetric then the left child of node1 should be same as right child of node2
  similarly, node1's right child should be the left child of the node2
*/

bool isSymmetric(Node *node1, Node *node2)
{
    if (!node1 && !node2)
        return true;
    if (!node1 || !node2)
        return false;
    if (node1->val != node2->val)
        return false;
    return isSymmetric(node1->left, node2->right) && isSymmetric(node1->right, node2->left);
}

bool find(Node *root)
{
    if (!root)
        return true;
    return isSymmetric(root->left, root->right);
}

void solve()
{
    int n;
    cin >> n;
    assert(n <= 1000000);
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int ind = 0;
    Node *tree = getBinaryTree(arr, &ind);

    if (find(tree))
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int _t;
    cin >> _t;
    while (_t--)
        solve();
}