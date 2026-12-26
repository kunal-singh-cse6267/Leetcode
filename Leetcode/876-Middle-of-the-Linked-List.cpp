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
    ListNode* middleNode(ListNode* head) {
        int counter = 0 ;
        ListNode* a = head;
        ListNode* b = head;
        while(a){
            counter++;
            a=a->next;
        }
        int mid = abs(counter/2)+1;
        for(int i = 1;i<mid;i++){
            b = b->next;
        }
        return b;
    }
};