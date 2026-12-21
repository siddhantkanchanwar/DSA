/* Structure of Linked List Node
struct Node {
    int data;
    struct Node* next;
}; */

int getKthFromLast(struct Node *head, int k) {
    // code here
    int length=0;
    struct Node* temp = head;
    while(temp!=NULL){
        length++;
        temp = temp->next;
    }
    temp = head;
    for(int i=0;i<length-k;i++){
        temp = temp->next;
    }
    if(k>length){
        return -1;
    }
    return temp->data;
}