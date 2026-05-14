/* A very Hard Problem, Logic and implementation wise --both*/
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode *random;
    ListNode() : val(0), next(nullptr), random(nullptr) {}
    ListNode(int x) : val(x), next(nullptr), random(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next), random(nullptr) {}
    ListNode(int x, ListNode *next, ListNode *random) : val(x), next(next), random(random) {}
};

ListNode* copyRandomList(ListNode* head) {
    if(!head || !head->next) return head; 

    ListNode * X = head; 

    // first create the linked list 
    while(X){
        ListNode * y = new ListNode(X->val); 
        y->next = X->next; 
        X->next = y; 
        X = X->next->next; 
    }

    // set the random pointers
    X = head;  
    while(X != NULL){
        if(!X->random) { X->next->random = NULL; }
        else X->next->random = X->random->next; /* The CRUX. of the Problem */
        X = X->next->next; 
    }

    // separate them off 
    X = head; 
    ListNode * Y = X;
    ListNode * newHead = X->next;  
    while(Y){
        Y = X->next; 
        if(!Y) break; 
        X->next = Y->next; 
        X = Y;
    }   

    return newHead; 
}

ListNode* GetList(vector<pair<int,int>> &num) {
    int n = (int)num.size();
    vector<ListNode*> copy(n);

    ListNode* head = NULL;
    ListNode* cur = NULL;

    for(int i = 0; i < n; i++) {
        ListNode* temp = new ListNode(num[i].first);
        copy[i] = temp;
        if(!head) {
            head = temp;
            cur = temp;
        }
        else {
            cur->next = temp;
            cur = cur->next;
        }
    }

    for(int i = 0; i < n; i++) {
        if(num[i].second == -1) continue;
        copy[i]->random = copy[num[i].second];
    }

    return head;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int n;
    cin >> n;
    vector<pair<int,int>> num(n);

    for(int i = 0; i < n; i++) {
        cin >> num[i].first >> num[i].second;
    }

    ListNode* head = GetList(num);
    ListNode* ans = copyRandomList(head);

    while(ans) {
        cout << ans->val << " ";
        if(ans->random) cout << ans->random->val << "\n";
        else cout << "-1\n";
        ans = ans->next;
    }
    
    return 0;
}