/* 
    Original : 1->2->3->4->5 
    Reordered: 1->3->5->4->2 
*/
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

void reverse(ListNode * p , ListNode ** head){
    if(p->next == NULL){
        *head = p; 
        return ; 
    }

    reverse(p->next, head); 
    p->next->next = p; 
    p->next = NULL; 
}

ListNode* reorderList(ListNode* head) {
    if(!head || !head->next) return head; 

    //Complete the function    
    ListNode * tempOdd = head; 
    ListNode * tempEven = head->next; 

    ListNode * heven = head->next; 

    while(true){
        if(!tempEven) break;
        tempOdd->next = tempEven->next; 
        tempOdd = tempOdd->next; 

        if(!tempOdd) break; 
        tempEven->next = tempOdd->next; 
        tempEven = tempEven->next; 
    }

    reverse(heven , &heven); 

    if(!tempOdd){   // even length case 
        ListNode * t = head; 
        while(t->next != nullptr){
            t = t->next; 
        }

        t->next = heven; 
    }else{
        tempOdd->next = heven; // odd length case 
    }
    
    return head; 
}

ListNode* GetList(vector<int> &num) {
    ListNode* head = nullptr;

    if(num.empty()) {
        return head;
    }

    ListNode* cur = head;
    
    for(int i  = 0; i < (int)num.size(); i++) {
        ListNode* temp = new ListNode(num[i]);
        if(!cur) {
            cur = temp;
            head = cur;
        }
        else {
            cur->next = temp;
            cur = temp;
        }
    }
    return head;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int n;
    cin >> n;

    vector<int> num;
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        num.push_back(x);
    }

    ListNode* head = GetList(num);

    head = reorderList(head);

    while(head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << "\n";
    
    return 0;
}
