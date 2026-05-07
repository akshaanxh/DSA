/*
LeetCode 876: Middle of the Linked List

Topic:
- Linked List

Pattern:
- Fast & Slow Pointer
- Tortoise and Hare Algorithm

Approach:
Slow pointer moves one step.
Fast pointer moves two steps.

When fast reaches end,
slow reaches middle.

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

    ListNode* middleOfLinkedList(ListNode* head) {

        // its a rabbit and tortoise approach
        // where tortoise move regular
        // while the rabbit runs at X2

        // both start at same position
        ListNode* tor = head;

        ListNode* rab = head;

        while(rab != nullptr && rab->next != nullptr) {

            // rabbit double
            rab = rab->next->next;

            // tortoise normal
            tor = tor->next;
        }

        // return tortoise because as rabbit reach the end
        // tortoise always reach middle value

        return tor;
    }
};

