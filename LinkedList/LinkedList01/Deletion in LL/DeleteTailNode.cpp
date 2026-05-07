/*
Problem: Delete Tail Node of Linked List

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till second last node,
disconnect the tail node,
and delete it.

Time Complexity: O(n)
Space Complexity: O(1)

*/

 /*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;

    ListNode() : data(0), next(nullptr) {}

    ListNode(int x) : data(x), next(nullptr) {}

    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
public:

    ListNode* deleteTail(ListNode* &head) {

        // check if the list is empty
        if(head == nullptr) {
            return head;
        }

        ListNode* temp = head;

        // check if the head is actually the tail
        if(temp->next == nullptr) {

            delete head;
            return head = nullptr;
        }

        // traverse through the list till you find the tail
        while(temp->next->next != nullptr) {
            temp = temp->next;
        }

        // create another variable to keep the link while you remove the tail
        ListNode* removetail = temp->next;

        temp->next = nullptr;

        delete removetail;

        return head;
    }
};