#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

void reverse(ListNode *p, ListNode **head)
{
    if (p->next == NULL)
    {
        *head = p;
        return;
    }

    reverse(p->next, head);
    p->next->next = p;
    p->next = NULL;
}

void reorderList(ListNode *head)
{
    // Complete the function
    if (!head || !head->next)
        return;
    if (head->next->next == NULL)
        return;

    ListNode *slow = head;
    ListNode *fast = head;

    while (fast)
    {
        fast = fast->next;
        if (fast)
        {
            slow = slow->next;
            fast = fast->next;
        }
    }

    // slow now is the middle node
    ListNode *temp = slow->next;
    slow->next = NULL; // break at mid;

    // reverse the nodes from temp
    reverse(temp, &temp);

    // now merge the two lists from head... and temp...
    ListNode *nn = head;
    ListNode *newp = temp;

    while (nn && newp)
    {
        ListNode *nex1 = nn->next;
        ListNode *nex2 = newp->next;

        if (nn->next == NULL)
            break;

        nn->next = newp;
        newp->next = nex1;

        nn = nex1;
        newp = nex2;
    }
}

ListNode *GetList(vector<int> &num)
{
    ListNode *head = nullptr;

    if (num.empty())
    {
        return head;
    }

    ListNode *cur = head;

    for (int i = 0; i < (int)num.size(); i++)
    {
        ListNode *temp = new ListNode(num[i]);
        if (!cur)
        {
            cur = temp;
            head = cur;
        }
        else
        {
            cur->next = temp;
            cur = temp;
        }
    }
    return head;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    vector<int> num;
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        num.push_back(x);
    }

    ListNode *head = GetList(num);

    reorderList(head);

    while (head)
    {
        cout << head->val << " ";
        head = head->next;
    }
    cout << "\n";

    return 0;
}
