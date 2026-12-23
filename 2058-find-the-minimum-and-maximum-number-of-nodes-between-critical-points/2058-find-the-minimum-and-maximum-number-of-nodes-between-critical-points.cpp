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
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* prev=head;
        ListNode* temp=head->next;
        int cnt=1;
        vector<int> ans;

        while(temp->next != NULL){
            cnt++;
            if((temp->val < prev->val && temp->val < temp->next->val) ||
               (temp->val > prev->val && temp->val > temp->next->val)) {

                ans.push_back(cnt);
            }
            prev=temp;
            temp=temp->next;
        }
        if(ans.size()<2)return {-1,-1};
        int mini=INT_MAX;
        int maxi=ans.back()-ans.front();
        for(int i=1;i<ans.size();i++){
            mini=min(mini,ans[i]-ans[i-1]);
        }
        return {mini,maxi};
    }
};