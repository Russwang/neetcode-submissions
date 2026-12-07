/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        Node* res = new Node(0);
        Node* copy = head; 
        Node* dummy = res;
        unordered_map<Node*, Node*> mapping;

        while (head) {
            dummy->next = new Node(head->val);
            dummy = dummy->next;
            mapping[head] = dummy;
            head = head->next;
        }

        head = copy, dummy = res->next;

        while (head) {
            Node* ran = head->random;
            dummy->random = mapping[ran];
            dummy = dummy->next;
            head = head->next;
        }

        return res->next;
    }
};
