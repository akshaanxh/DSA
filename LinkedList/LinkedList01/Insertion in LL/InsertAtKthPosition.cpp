/*
Problem: Insert Node At Kth Position

Topic:
- Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till (K-1)th node
and insert the new node in between.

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

class Solution {
public:

    ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {

        // we would first initiate the new node
        ListNode* btwnode = new ListNode(X);

        // we create temporary for the head
        ListNode* temp = head;

        // we would check the insertion at head condition
        if(K == 1) {

            btwnode->next = head;

            head = btwnode;

            return head;
        }

        // we check the any other position condition
        int count = 1;

        while(temp != nullptr && count < K - 1) {

            temp = temp->next;
            count++;
        }

        // safety check if position is invalid
        if(temp == nullptr) {
            return head;
        }

        // we insert the between node
        btwnode->next = temp->next;

        temp->next = btwnode;

        return head;
    }
};
