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
    void reorderList(ListNode* head) {

        if (!head || !head->next || !head->next->next) return;

        ListNode* slow = head;
        ListNode* fast = head;
        auto pre = slow;

        while (fast && fast->next) {
            pre = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        pre->next = nullptr;
        
        auto next = slow->next;
        slow->next = nullptr;
        
        while (true) {
            auto temp = next->next;
            next->next = slow;
            if (temp == nullptr) break;
            slow = next;
            next = temp;
        }

        auto first = head, first_next = first->next;
        auto second = next, second_next = second->next;
        auto res = new ListNode();
        auto dummy = res;

        while (first) {
            dummy->next = first;
            first = first->next;
            dummy = dummy->next;
            dummy->next = second;
            second = second->next;
            dummy = dummy->next;
        }

        if (second) dummy->next = second;
        
    }
};






