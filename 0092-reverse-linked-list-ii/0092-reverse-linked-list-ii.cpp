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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if (!head || left == right)
            return head;

        ListNode dummy(0);
        dummy.next = head;

        ListNode* before = &dummy;

        // Reach the node before left
        for (int i = 1; i < left; i++) {
            before = before->next;
        }

        ListNode* curr = before->next;
        ListNode* start = curr;
        ListNode* prev = nullptr;

        // Reverse the required portion
        for (int i = 0; i <= right - left; i++) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // Reconnect the linked list
        before->next = prev;
        start->next = curr;

        return dummy.next;
    }
};
