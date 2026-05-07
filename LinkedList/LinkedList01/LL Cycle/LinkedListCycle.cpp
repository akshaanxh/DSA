/*
LeetCode 141: Linked List Cycle

Topic:
- Linked List

Pattern:
- Floyd Cycle Detection
- Fast & Slow Pointer

Approach:
Fast pointer moves two steps.
Slow pointer moves one step.

If they meet,
cycle exists.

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

    bool hasCycle(ListNode *head) {

        // we will again follow the same approach
        // of turtle and rabbit where the rabbit moves first
        // and is trying to catch the turtle that moved second

        // we try to reduce the distance from rabbit to turtle
        // with every net movement

        // if its a loop and not a linear LL
        // they would definitely end up once at the same node

        // both start from head
        ListNode* rab = head;

        ListNode* tur = head;

        // condition for linearity for odd and even size
        while(rab != nullptr && rab->next != nullptr) {

            // both move
            rab = rab->next->next;

            tur = tur->next;

            // if they collide
            if(rab == tur) {
                return true;
            }
        }

        return false;
    }
};
