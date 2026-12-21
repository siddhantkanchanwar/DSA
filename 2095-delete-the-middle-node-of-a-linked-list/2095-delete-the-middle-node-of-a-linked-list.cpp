class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        ListNode* temp = head;
        int length = 0;
        while(temp!=NULL){
            length++;
            temp = temp->next;
        }
        if(length==1){
            return NULL;
        }
        temp = head;
        for(int i=1;i<length/2;i++){
            temp = temp->next;
        }
        // temp->val=temp->next->val;
        temp->next=temp->next->next;
        return head;

    }
};