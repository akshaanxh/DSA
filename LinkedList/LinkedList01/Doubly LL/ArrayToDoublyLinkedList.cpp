/*
Problem: Convert Array to Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Linked List Construction

Approach:
Create head node using first element.
Iterate through the array and connect nodes
using prev and next pointers.

Time Complexity: O(n)
Space Complexity: O(n)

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

    ListNode *arrayToDoublyLinkedList(vector<int> &arr) {

        if(arr.empty()) return nullptr;

        ListNode* head = new ListNode(arr[0]);

        ListNode* prev = head;

        // check the class template with each node
        // we take the data value, prev value, next value

        for(int i = 1; i < arr.size(); i++) {

            ListNode* temp = new ListNode(arr[i], prev, nullptr);

            // updating the next of last node
            prev->next = temp;

            // moving the prev pointer to current
            // to update in the next loop
            prev = temp;
        }

        return head;
    }
};

