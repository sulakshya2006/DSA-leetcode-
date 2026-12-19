/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
int noofele(ListNode* head){
    ListNode* temp=head;
    int cnt=0;
    while(temp!=NULL){
        cnt++;
        temp=temp->next;
    }
    return cnt;
}
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int len= noofele(head);
         if(n == len) {
            ListNode* temp = head;
            head = head->next;
            delete(temp);
            return head;
        }
        ListNode* temp=head;
        ListNode* prev=NULL;
        int cnt=0;
        while(temp!=NULL){
            cnt++;
            if(cnt==len-n+1){
                prev->next=temp->next;
                delete(temp);
                break;
            }
            prev=temp;
            temp=temp->next;
        }
        return head;
    }
};