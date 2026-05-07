/*
Problem: Insert Node Before Tail in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till second last node,
insert new node before tail,
and reconnect pointers.

Time Complexity: O(n)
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

    ListNode* insertBeforeTail(ListNode* head, int X) {

        // if list is empty
        if(head == nullptr) {
            return nullptr;
        }

        // if only one node exists
        if(head->next == nullptr) {

            ListNode* newnode = new ListNode(X, nullptr, head);

            head->prev = newnode;

            return newnode;
        }

        ListNode* temp = head;

        // traverse till second last node
        while(temp->next->next != nullptr) {

            temp = temp->next;
        }

        ListNode* tail = temp->next;

        // create new node before tail
        ListNode* newnode = new ListNode(X, temp, tail);

        // reconnect pointers
        temp->next = newnode;

        tail->prev = newnode;

        return head;
    }
};

