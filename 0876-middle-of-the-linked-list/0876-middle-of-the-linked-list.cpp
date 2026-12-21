class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        // first approach:-
        // int length = 0;
        // ListNode* temp = head;
        // while(temp!=NULL){
        //     length++;
        //     temp=temp->next;
        // }
        // temp = head;
        // for(int i=0;i<length/2;i++){
        //     temp = temp->next;
        // }
        // return temp;

        // 2nd approach:-
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast= fast->next->next;
        }
        return slow;
        
    }
};