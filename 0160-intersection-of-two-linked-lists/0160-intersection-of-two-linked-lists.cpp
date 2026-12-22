
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* temp1 = headA;
        ListNode* temp2 = headB;
        int length1 = 0, length2 = 0;

        while(temp1 != NULL){
            length1++;
            temp1 = temp1->next;
        }

        while(temp2 != NULL){
            length2++;
            temp2 = temp2->next;
        }

        temp1 = headA;
        temp2 = headB;

        int lendiff = abs(length1 - length2);

        for(int i = 1; i <= lendiff; i++){
            if(length1 > length2)
                temp1 = temp1->next;
            else
                temp2 = temp2->next;
        }

        while(temp1 != temp2){
            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        return temp1;
    }
};