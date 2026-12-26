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
    ListNode* reverseKGroup(ListNode* head, int k) {

        //edge case
        if(k==1) return head;
        int count=0;
        ListNode* curr=head;
        while(curr){
            count++;
            curr=curr->next;
        }
        curr=head;

        int groups=count/k;

        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        head=dummy;

        curr= head->next;
        ListNode* prev=head;

        while(groups--){
            ListNode* prev1=curr;
            ListNode* prev2=prev;
            
            int x=k;
            while(x-- && curr){
                ListNode* next=curr->next;
                curr->next=prev;
                prev=curr;
                curr=next;
            }

            prev2->next=prev;
            prev1->next=curr;
            prev=prev1;
        }

        return dummy->next;
    }
};


//   y