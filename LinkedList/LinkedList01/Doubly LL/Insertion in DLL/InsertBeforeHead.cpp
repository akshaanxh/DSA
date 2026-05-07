/*
Problem: Insert Node Before Head in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Pointer Manipulation

Approach:
Create a new node,
connect it before head,
update head's prev pointer,
and return new head.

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

    ListNode* insertBeforeHead(ListNode* head, int X) {

        // create new node
        ListNode* newhead = new ListNode(X, nullptr, head);

        // if linked list is not empty
        if(head != nullptr) {

            head->prev = newhead;
        }

        return newhead;
    }
};

