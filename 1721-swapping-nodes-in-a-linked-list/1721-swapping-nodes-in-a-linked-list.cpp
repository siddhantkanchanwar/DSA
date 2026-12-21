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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* temp = head;
        int length = 0;
        while(temp!=NULL){
            length++;
            temp= temp->next;
        }
        temp = head;
        ListNode* slow = head;
        ListNode* fast = head;
        for(int i=1;i<k;i++){
            slow = slow->next;
        }
        for(int i=1;i<=length-k;i++){
            fast = fast->next;
        }
        swap(slow->val,fast->val);
        return head;
    }
};