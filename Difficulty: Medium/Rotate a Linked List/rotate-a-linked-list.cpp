/* Linked List Node Structure
class Node {
    int data;
    Node* next;
    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    Node* rotate(Node* head, int k) {
        Node* a = NULL;
        Node* b= NULL;
        Node* c = NULL;
        Node* temp  =head;
        int length=0;
        while(temp!=NULL){
            length++;
            temp = temp->next;
        }
        temp = head;
        k = k%length;
        if(k==0) return head;
        for(int i=1;i<=length;i++){
            if(i==k) a = temp;
            if(i==k+1) b=temp;
            if(i==length) c = temp;
            temp = temp->next;
        }
        a->next=NULL;
        c->next = head;
        return b;
        
    }
};