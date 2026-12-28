class Solution {
public:
    int pairSum(ListNode* head) {
        vector<int> v;
        ListNode* temp = head;
        int length =0 ;
        int sum=0;
        int ans=0;
        while(temp!=NULL){
            v.push_back(temp->val);
            length++;
            temp=temp->next;
        }        
        for(int i=0;i<length/2;i++){
            sum = v[i]+v[length-i-1];
            ans = max(sum,ans);
        }
        return ans;

    }
};