/*
Problem: Delete Tail Node of Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till second last node
and disconnect the tail node.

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

    ListNode *deleteTail(ListNode *&head) {

        // if list is empty
        if(head == nullptr) {
            return head;
        }

        // if only one element
        if(head->next == nullptr) {

            delete head;

            return head = nullptr;
        }

        // traverse through the linked list till you find the tail
        ListNode* temp = head;

        while(temp->next->next != nullptr) {

            temp = temp->next;
        }

        // delete tail node
        delete temp->next;

        temp->next = nullptr;

        return head;
    }
};