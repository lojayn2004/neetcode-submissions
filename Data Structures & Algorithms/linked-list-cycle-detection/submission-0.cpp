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
    bool hasCycle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast) {
            slow = slow->next;
            fast = fast->next;
            if(fast && fast->next) fast = fast->next;
            else return false;

            if(!slow) return false;

            if(slow->val == fast->val) return true;
        }
        return false;
    }
};
