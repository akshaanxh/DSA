/*
Problem: Delete Head Node of Linked List

Topic:
- Linked List

Pattern:
- Pointer Manipulation

Approach:
Move head to the next node and delete
the previous head node.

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

    ListNode* deleteHead(ListNode* &head) {

        // check if the linked list is empty
        if(head == nullptr) {
            return head;
        }

        // removing the current head of the linked list
        ListNode* temp = head; // you make a temp variable

        head = temp->next; // you change the new head to the pointer to next element after head

        delete temp; // remove the temp variable

        return head;
    }
};