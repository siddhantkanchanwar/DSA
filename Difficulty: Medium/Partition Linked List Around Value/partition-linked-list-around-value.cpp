/* Structure of linked list Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
};
*/
class Solution {
  public:
    Node* partition(Node* head, int x) {
        Node* dummy1 = new Node(-1);
        Node* dummy2 = new Node(-1);
        Node* dummy3 = new Node(-1);

        Node* temp1 = dummy1;
        Node* temp2 = dummy2;
        Node* temp3 = dummy3;
        Node* temp = head;

        while(temp != NULL){
            if(temp->data < x){
                temp1->next = temp;
                temp1 = temp;
            }
            else if(temp->data == x){
                temp2->next = temp;
                temp2 = temp;
            }
            else{
                temp3->next = temp;
                temp3 = temp;
            }
            temp = temp->next;
        }

        temp3->next = NULL;
        temp2->next = dummy3->next;
        temp1->next = dummy2->next;

        return dummy1->next;
    }
};