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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int length = 0;
        ListNode* dummy = head;

        while (dummy) {
            length++;
            dummy = dummy->next;
        }

        int pos = length - n;
        if (n == length) return head->next;

        dummy = head;
        auto pre = head;
        for (int i = 0; i < pos; i++) {
            pre = dummy;
            dummy = dummy->next;
        }
        ListNode* next = dummy->next;
        pre->next = next;

        return head;
    }
};
