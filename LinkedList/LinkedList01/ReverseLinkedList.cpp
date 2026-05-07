/*
LeetCode 206: Reverse Linked List

Topic:
- Linked List

Pattern:
- Iterative Reversal
- Pointer Manipulation

Approach:
Maintain three pointers:
- prev
- temp (current)
- front (next node)

Reverse links one by one while traversing.

Time Complexity: O(n)
Space Complexity: O(1)

*/

 /*
Definition of singly linked list:
struct ListNode
{
    int val;
    ListNode *next;

    ListNode()
    {
        val = 0;
        next = NULL;
    }

    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }

    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};
*/

class Solution {
public:

    ListNode* reverseList(ListNode* head) {

        // doing setup for prev and temp
        ListNode* temp = head;

        ListNode* prev = nullptr;

        // looping through the linked list till you reach tail
        // as you reverse each node in the process
        while(temp != nullptr) {

            // storing front to move temp afterwards
            ListNode* front = temp->next;

            // reversing the linked list
            temp->next = prev;

            // moving prev ahead
            prev = temp;

            // moving temp ahead
            temp = front;
        }

        return prev;
    }
};

