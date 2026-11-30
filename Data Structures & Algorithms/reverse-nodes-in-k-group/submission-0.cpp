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
        ListNode* dummy = new ListNode(0, head);
        ListNode* prevGroupTail = dummy;
        ListNode* curr = head;
        while (curr) {
            ListNode* check = curr;
            int count = 0;
            while (check != nullptr && count < k) {
                check = check->next;
                count++;
            }
            if (count < k) {
                break;
            }
            ListNode* next = nullptr;
            ListNode* prev = nullptr;
            ListNode* groupTail = curr;
            int dance = 0;  // Reset
            while (dance < k) {
                next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
                dance++;
            }
            // after kth-reversal, stitching the nodes
            prevGroupTail->next = prev;
            groupTail->next = curr;
            prevGroupTail = groupTail;
        }
        return dummy->next;
    }
};
