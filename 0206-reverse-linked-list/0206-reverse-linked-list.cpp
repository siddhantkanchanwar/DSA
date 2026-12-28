class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if(head==NULL or head->next==NULL){
            return head;
        }
        ListNode* a = head->next;
        ListNode* newhead= reverseList(a);
        a->next = head;
        head->next=NULL;
        return newhead;
    }
};