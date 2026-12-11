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
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
        ListNode* head = new ListNode();
        ListNode* cur = head;
        while(l1 != nullptr && l2 != nullptr){
            if(l1->val >= l2->val){
                cur->next = l2;
                cur = cur->next;
                l2 = l2->next;
            } else if(l1->val < l2->val){
                cur->next = l1;
                cur = cur->next;
                l1 = l1->next;
            }
        }
        if(l1 != nullptr){
            cur->next = l1;
        }
        if(l2 != nullptr){
            cur->next = l2;
        }
        return head->next;
       
    }
};
//iterate through both list concurrently if value of one is higher insert it into the other 
//if there equal insert aswell
//if one runs out ie the other is longer then just append the rest of the elements to the other?
//only increment one thats moved 

//124
//135
