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
    ListNode* reverseList(ListNode* head) {
        if(!head) return head;

        int first = head->val;

        ListNode* next = head;
        ListNode* prev = nullptr;
        // 1. get the last element
    

        // 2. reverse
        while(next && next->next) {
           ListNode* next_node = next->next;
           ListNode* cur = next;
           next->next = prev;
           prev = next;
           next = next_node;

           
        }
        next->next = prev;
        return next;
        
    }
};
