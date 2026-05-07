/*
Problem: Delete Head Node of Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Pointer Manipulation

Approach:
Move head to next node,
remove backward connection,
and delete old head.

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

    ListNode *deleteHead(ListNode *&head) {

        // if the list is empty
        if(head == nullptr) {
            return head;
        }

        // if only head exists
        if(head->next == nullptr) {

            delete head;

            return head = nullptr;
        }

        ListNode* temp = head;

        // move head forward
        head = head->next;

        // remove backward link
        head->prev = nullptr;

        delete temp;

        return head;
    }
};
