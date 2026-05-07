/*
Problem: Insert Node Before Value X

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till node before X,
insert the new node before it,
and reconnect pointers.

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

    ListNode* insertBeforeX(ListNode* &head, int X, int val) {

        // create the new node to be inserted
        ListNode* newnew = new ListNode(val);

        // create temp for head
        ListNode* temp = head;

        // Case 1: insert before head
        if(head != nullptr && head->data == X) {

            newnew->next = head;

            head = newnew;

            return head;
        }

        // loop through the linked list to insertBeforeX
        while(temp != nullptr &&
              temp->next != nullptr &&
              temp->next->data != X) {

            temp = temp->next;
        }

        // if X does not exist
        if(temp == nullptr || temp->next == nullptr) {
            return head;
        }

        // insert node before X
        newnew->next = temp->next;

        temp->next = newnew;

        return head;
    }
};
