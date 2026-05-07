/*
Problem: Delete Given Node in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Pointer Manipulation

Approach:
Reconnect previous and next nodes
around the target node,
then delete it.

Time Complexity: O(1)
Space Complexity: O(1)

*/

class Solution {
public:

    void deleteGivenNode(ListNode *node) {

        ListNode* back = node->prev;

        ListNode* ahead = node->next;

        // Connect previous node
        back->next = ahead;

        // If node is not tail
        if(ahead != nullptr) {
            ahead->prev = back;
        }

        delete node;
    }
};

