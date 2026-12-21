
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        int length=0;
        while(temp!=NULL){
            length++;
            temp=temp->next;
        }
        temp = head;
        if(length==n){
            head=head->next;
            return head;
        }
        // temp->next=temp->next->next;
        for(int i=1;i<length-n;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        return head;
    }
};