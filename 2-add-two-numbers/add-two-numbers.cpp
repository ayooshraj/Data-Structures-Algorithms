/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* temp1=l1;
        ListNode* temp2=l2;
        ListNode* l3=new ListNode();
        ListNode* temp3=l3;
        ListNode* prev=temp3;
        int carry=0;
        while(temp1!=NULL || temp2!=NULL){
            int sum=0;
            if(temp1==NULL && temp2!=NULL){
                sum=temp2->val+carry;
                temp2=temp2->next;
            }else if(temp2==NULL && temp1!=NULL){
                sum=temp1->val+carry;
                temp1=temp1->next;
            }else{
                sum=temp1->val+temp2->val+carry;
                temp1=temp1->next;
                temp2=temp2->next;
            }
            // int sum=temp1->val+temp2->val+carry;
            if(sum>=10){
                int rem=sum%10;
                carry=sum/10;
                sum=rem;
            }else
            {
                carry=0;
            }
            temp3->val=sum;
            temp3->next=new ListNode();
            
            prev=temp3;
            temp3=temp3->next;
            
        }
        if (carry > 0) {
        temp3->val = carry;
        temp3->next = NULL;
        prev = temp3;
        } else {
            prev->next = NULL;
        }

        prev->next=NULL;
        return l3;

    }
};