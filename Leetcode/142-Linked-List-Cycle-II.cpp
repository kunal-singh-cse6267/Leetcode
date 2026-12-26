/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        ListNode* fast = head;
        ListNode* slow = head;
        ListNode* h ;
        int counter = 0;
        while(fast!= nullptr && fast->next != nullptr){
            slow = slow->next;
            fast = fast->next->next;
            if(fast == slow){
                h = slow;
                counter++;
                break;
            }
        }
        if(counter>0){
            ListNode* p=head;
            while(p !=h){
                p=p->next;
                h= h->next;
            }
            return p;
        }
        return nullptr;
        
    }
};