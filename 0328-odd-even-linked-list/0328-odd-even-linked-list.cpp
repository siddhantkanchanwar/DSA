
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
        ListNode* dummy1 = new ListNode(-1);
        ListNode* dummy2 = new ListNode(-1);
        ListNode* temp = head;
        ListNode* temp1=dummy1;
        ListNode* temp2=dummy2;
            int idx=1;
        while(temp!=NULL){
            if(idx%2!=0){
                temp1->next=temp;
                temp1=temp;
            }
            else{
                temp2->next=temp;
                temp2=temp;
            }
            idx++;
            temp = temp->next;
        }
        temp1->next=NULL;
        temp2->next=NULL;
        temp1->next=dummy2->next;
        return dummy1->next;
    }
};