/*
Problem: Delete Kth Node of Linked List

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till the (k-1)th node,
connect it with the node after kth node,
then delete kth node.

Time Complexity: O(k)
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
#include <iostream>
using namespace std;

class ListNode{
  public:
    int data;
    ListNode *next;

    ListNode() : data(0), next(nullptr) {}

    ListNode(int x) : data(x), next(nullptr) {}

    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
class Solution {
public:

    ListNode* deleteKthNode(ListNode* &head, int k) {

        ListNode* temp = head;

        // check if the list is empty
        if(temp == nullptr) {
            return head;
        }

        int count = 1;

        // deleting at head
        if(k == 1) {

            head = head->next;

            delete temp;

            return head;
        }

        // traverse through the list till kth node
        while(count < k - 1) {

            temp = temp->next;
            count++;
        }

        ListNode* deletenode = temp->next;

        temp->next = temp->next->next;

        delete deletenode;

        return head;
    }
};
