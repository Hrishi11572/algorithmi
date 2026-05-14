/* HARD Problem on MergeSort IDEA */
#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode * merge(ListNode * h1, ListNode * h2){
    if(!h1) return h2; 
    if(!h2) return h1; 

    ListNode * head = nullptr; 
    if(h1->val < h2->val){
        head = h1; 
        h1 = h1->next; 
    }else{
        head = h2; 
        h2 = h2->next; 
    }

    ListNode * tail = head;

    while(h1 && h2){
        if(h1->val < h2->val){
            tail->next = h1; 
            h1 = h1->next; 
        }else{
            tail->next = h2; 
            h2 = h2->next; 
        }
        tail = tail->next; 
    }

    tail->next = (h1 ? h1 : h2);
    return head;
}

ListNode* mergeKLists(vector<ListNode*> &head, int st, int en) {
    //Complete the function
    if(en == st) return head[st];

    int mid = st + (en-st)/2; 
    ListNode * h1 = mergeKLists(head , st , mid); 
    ListNode * h2 = mergeKLists(head, mid+1 , en);
    ListNode * h3 = merge(h1, h2);

    return h3; 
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

vector<ListNode*> GetList(int K, vector<vector<int>> &num) {
    vector<ListNode*> head(K);
    for(int i = 0; i < K; i++) {
        head[i] = GetList(num[i]);
    }
    return head;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int K;
    cin >> K;

    vector<vector<int>> num(K);

    for(int i = 0; i < K; i++) {
        int n;
        cin >> n;
        for(int j = 0; j < n; j++) {
            int x;
            cin >> x;
            num[i].push_back(x);
        }
    }

    vector<ListNode*> head = GetList(K, num);

    ListNode* mergeHead = mergeKLists(head, 0 , K-1);

    while(mergeHead) {
        cout << mergeHead->val << " ";
        mergeHead = mergeHead->next;
    }
    cout << "\n";
    
    return 0;
}
