/*
Problem: Insert Node At Tail of Linked List

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till last node
and attach the new node at the end.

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

    ListNode* insertAtTail(ListNode* &head, int X) {

        ListNode* newtail = new ListNode(X);

        ListNode* temp = head;

        // if linked list is empty
        if(head == nullptr) {

            head = newtail;

            return head;
        }

        // traverse till tail node
        while(temp->next != nullptr) {

            temp = temp->next;
        }

        // attach new node at tail
        temp->next = newtail;

        return head;
    }
};
