class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL || head->next==NULL) return head;

        ListNode* a = NULL;
        ListNode* b = NULL;
        ListNode* c = NULL;
        ListNode* temp = head;

        int length = 0;

        while(temp!=NULL){
            length++;
            temp = temp->next;
        }

        k = k % length;  
        if(k==0) return head;

        temp = head;

        for(int i=1;i<=length;i++){
            if(i==length-k) a = temp;
            if(i==length-k+1) b = temp;
            if(i==length) c = temp;
            temp=temp->next;
        }

        a->next = NULL;
        c->next = head;

        return b;
    }
};