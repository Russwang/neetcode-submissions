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
        int carry = 0;
        int sum = 0;

        ListNode* head = new ListNode;
        ListNode* dummy = head;

        while (l1 && l2) { 
            sum = (l1->val + l2->val  + carry) % 10;
            carry = (l1->val + l2->val) / 10;
            head->next = new ListNode(sum);
            head = head->next;
            l1 = l1->next;
            l2 = l2->next;
        }

        if (!l1 && !l2 && carry) {
            head->next = new ListNode(carry);
            return dummy->next;
        }
        else if (l1) {
            while (l1) {
                sum = (carry + l1->val) % 10;
                carry = (carry + l1->val) / 10;
                head->next = new ListNode(sum);
                head = head->next;
                l1 = l1->next;
            }
            if (carry) head->next = new ListNode(carry);
        } else if (l2) {
            while (l2) {
                sum = (carry + l2->val) % 10;
                carry = (carry + l2->val) / 10;
                head->next = new ListNode(sum);
                head = head->next;
                l2 = l2->next;
            }
            if (carry) head->next = new ListNode(carry);
        }

        return dummy->next;
    }
};
