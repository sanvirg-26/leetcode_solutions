/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* prev;
    Node* next;
    Node* child;
};
*/

class Solution {
public:
    Node* flatten(Node* head) {
        if (!head) return head;

        stack<Node*> savedNext;
        Node* curr = head;

        while (curr) {
            if (curr->child) {
                if (curr->next) {
                    savedNext.push(curr->next);
                }

                Node* child = curr->child;
                curr->child = nullptr;
                curr->next = child;
                child->prev = curr;
            }

            if (!curr->next && !savedNext.empty()) {
                Node* next = savedNext.top();
                savedNext.pop();

                curr->next = next;
                next->prev = curr;
            }

            curr = curr->next;
        }

        return head;
    }
};
