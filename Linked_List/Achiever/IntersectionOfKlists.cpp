
#include <bits/stdc++.h>

using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
    if(!headA || !headB) return NULL; 

  //Complete the function
    int lenA = 0; 
    int lenB = 0; 

    ListNode * tempA = headA; 
    ListNode * tempB = headB; 

    while(tempA != NULL){
        lenA++; 
        tempA = tempA->next; 
    }
    while(tempB != NULL){
        lenB++; 
        tempB = tempB->next; 
    }
    
    /// A is always the bigger linked list
    if(lenA < lenB){
        swap(lenA , lenB); 
        swap(headA , headB); 
    }
    
    tempA = headA; 

    for(int i=0; i<lenA-lenB ; i++){
        tempA = tempA->next; 
    }

    tempB = headB; 

    while(tempB != NULL && tempA != tempB){
        tempA = tempA->next; 
        tempB = tempB->next; 
    }

    return tempB; 
}

ListNode* getKIntersectionNode(vector<ListNode*>& lists) {
    //Complete the function
    if((int)lists.size() == 0) return NULL ;
    if((int)lists.size() == 1) return lists[0]; 

    ListNode * temp = getIntersectionNode(lists[0] , lists[1]); 

    for(int i=2; i<(int)lists.size(); i++){
        temp = getIntersectionNode(temp, lists[i]); 
        if(!temp) break; 
    }

    return temp; 
}   


vector<ListNode*> GetList(vector<vector<int>> &num, int K) {
    vector<ListNode*> head(K), cur(K);

    for(int i = 0; i < K; i++) {
        head[i] = NULL;
        cur[i] = NULL;
    }

    map <int,ListNode*> M;

    for(int i = 0; i < K; i++) {
        for(int u : num[i]) {
            if(M.find(u) != M.end()) {
                if(!head[i]) {
                    head[i] = M[u];
                    cur[i] = head[i];
                }
                else {
                    cur[i]->next = M[u]; 
                    cur[i] = cur[i]->next;
                }
                break;
            }
            else {
                ListNode* temp = new ListNode(u);
                if(!head[i]) {
                    head[i] = temp;
                    cur[i] = head[i];
                }
                else {
                    cur[i]->next = temp;
                    cur[i] = cur[i]->next;
                }
                M[u] = temp;
            }
        }
    }
    return head;
}

int main(){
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

    vector<ListNode*> head = GetList(num, K);

    ListNode* ans = getKIntersectionNode(head);

    if(ans) cout << ans->val << "\n";
    else cout << "-1\n";

    return 0;
}
