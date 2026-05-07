/*
Problem: Insert Node At Head of Linked List

Topic:
- Linked List

Pattern:
- Pointer Manipulation

Approach:
Create a new node,
point it to current head,
then update head.

Time Complexity: O(1)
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

    ListNode* insertAtHead(ListNode* &head, int X) {

        ListNode* newhead = new ListNode(X);

        newhead->next = head;

        head = newhead;

        return head;
    }
};