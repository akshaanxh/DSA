/*
Problem: Insert Node Before Given Node in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Pointer Manipulation

Approach:
Reconnect previous node,
new node,
and current node appropriately.

Time Complexity: O(1)
Space Complexity: O(1)

*/

 /**
class ListNode
{
 * Definition for doubly-linked list.
 *  public:
 *      int data;
 *      ListNode *prev;
 *      ListNode *next;

 *      ListNode() : data(0), prev(nullptr), next(nullptr) {}

 *      ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}

 *      ListNode(int x, ListNode *prev, ListNode *next)
 *          : data(x), prev(prev), next(next) {}
};
*/

class Solution {
public:

    void insertBeforeGivenNode(ListNode* node, int X) {

        ListNode* back = node->prev; // node se pehle wala

        ListNode* ahead = node->prev->next; // node se pehle wale ke aage wala

        ListNode* newnode = new ListNode(X, back, ahead);

        // fixing the chain for one before answer node
        node->prev->next = newnode;

        // fixing the chain for node itself
        node->prev = newnode;
    }
};
