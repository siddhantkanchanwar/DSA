class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* current = head;
        if(current==NULL || current->next==NULL){
            return head;
        }
        ListNode* prev = NULL;
        // ListNode* fwd = head->next;
        while(current!=NULL){
            ListNode* fwd=current->next;
            current->next = prev;
            prev=current;
            current=fwd;
        }
        return prev;
    }
};