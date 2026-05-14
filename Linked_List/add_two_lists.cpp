#include <bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


ListNode* addTwoNumbers(ListNode* n1, ListNode* n2) {
    //Complete the function
    int len1=0; 
    int len2=0;

    ListNode * temp1 = n1;
    while(temp1 != NULL){
        temp1 = temp1->next; 
        len1++;
    }

    ListNode * temp2 = n2; 
    while(temp2 != NULL){
        temp2 = temp2->next; 
        len2++;
    }
    
    if(len1 < len2){
        swap(n1 , n2); // n1 always points to the longer chain 
    }

    // doing for the first digit here 
    int sum = (n1->val) + (n2->val); 
    int carry = sum/10; 
    ListNode * head = new ListNode(sum%10); 
    ListNode * curr = head; 
    n1 = n1->next; 
    n2 = n2->next; 

    while(n1 != NULL){
        if(n2 != NULL){
            int sum = n1->val + n2->val + carry; 
            ListNode * nn = new ListNode(sum%10);
            carry = sum/10; 

            curr->next = nn; 
            curr = nn; 
            n2 = n2->next; 
        }else{
            if(n1 != NULL){
                int sum = n1->val + carry; 
                ListNode * nn = new ListNode(sum%10); 
                carry = sum/10; 

                curr->next = nn; 
                curr = nn; 
            }
        }
        n1 = n1->next; 
    }

    if(carry != 0){
        ListNode * lastNode = new ListNode(carry);
        curr->next = lastNode; 
        curr = lastNode; 
    }

    return head; 
}


ListNode* GetList(string &num) {
    ListNode* n1 = nullptr;
    ListNode* head = nullptr;
    for(int i = (int)num.length() - 1; i >= 0; i--) {
        ListNode* temp = new ListNode(num[i] - '0');
        if(n1) {
            n1->next = temp;
            n1 = temp;
        }
        else {
            n1 = temp;
            head = n1;
        }
    }
    return head;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    string num1, num2;
    cin >> num1;
    cin >> num2;

    ListNode* n1 = GetList(num1);
    ListNode* n2 = GetList(num2);

    ListNode* sum = addTwoNumbers(n1, n2);

    string ans = "";
    while(sum) {
        ans += ('0' + sum->val);
        sum = sum->next;
    }

    reverse(ans.begin(), ans.end());

    cout << ans << "\n";

    return 0;
}
