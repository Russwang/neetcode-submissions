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
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        int size = lists.size();
        if (size == 0) return nullptr;
        else if (size == 1) return lists[0];

        ListNode* dummy = new ListNode();

        vector<ListNode*> mergedList = lists;
        while (mergedList.size() > 1) {
            size = mergedList.size();
            vector<ListNode*> next;
            for (int i = 0; i < size; i++) {
                if (i + 1 < size) {
                    next.push_back(mergeTwo(mergedList[i], mergedList[i + 1]));
                    i++;
                } else {    
                    next.push_back(mergedList[i]);
                }
            }
            mergedList = next;
        }

        return mergedList[0];
    }

    ListNode* mergeTwo(ListNode* l1, ListNode* l2) {
        if (!l1 && !l2) return nullptr;
        else if (!l1) return l2;
        else if (!l2) return l1;

        ListNode* dummy = new ListNode();
        ListNode* head = dummy;

        while (l1 && l2) {
            if (l1->val < l2->val) {
                head->next = l1;
                l1 = l1->next;
            } else {
                head->next = l2;
                l2 = l2->next;
            }
            head = head->next;
        }

        if (!l1) head->next = l2;
        else head->next = l1;

        return dummy->next;
    }
};
