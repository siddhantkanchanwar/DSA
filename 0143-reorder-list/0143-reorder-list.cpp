class Solution {
public:
     ListNode* reverse(ListNode* head){
        ListNode* curr= head;
        ListNode* prev = NULL;
        while(curr!=NULL){
            ListNode* fwd= curr->next;
            curr->next=prev;
            prev=curr;
            curr=fwd;
        }
        return prev;
     }
    void reorderList(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;
        while(fast->next!=NULL and fast->next->next!=NULL){
            fast = fast->next->next;
            slow=slow->next;
        }
        ListNode* a = head;
        ListNode* b = slow->next;
        slow->next=NULL;
        b=reverse(b);
        // merge a and b alternatly smjhe
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;
        ListNode* temp1=a;
        ListNode* temp2=b;
        while(temp1){
            temp->next=temp1;
            temp=temp->next;
            temp1=temp1->next;

            temp->next=temp2;
            temp=temp->next;
            if(temp2) temp2=temp2->next;
        }
        head = dummy->next;
    }
};