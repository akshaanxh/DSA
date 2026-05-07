/*
Problem: Delete Node With Value X

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Find the node whose next node contains X,
adjust links,
and delete the target node.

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

    ListNode* deleteNodeWithValueX(ListNode* &head, int X) {

        // create a temp for head
        ListNode* temp = head;

        // check if list is empty
        if(head == nullptr) {
            return head;
        }

        // if x value is the head
        if(head->data == X) {

            head = head->next;

            delete temp;

            return head;
        }

        // traverse through the linked list
        while(temp->next != nullptr && temp->next->data != X) {

            temp = temp->next;
        }

        // value not found
        if(temp->next == nullptr) {
            return head;
        }

        // delete the element
        ListNode* delnode = temp->next;

        temp->next = temp->next->next;

        delete delnode;

        return head;
    }
};