/*
LeetCode 142: Linked List Cycle II

Topic:
- Linked List

Pattern:
- Floyd Cycle Detection
- Fast & Slow Pointer

Approach:
Step 1:
Detect cycle using fast and slow pointers.

Step 2:
Move slow pointer to head.

Step 3:
Move both one step at a time.
The meeting point becomes the starting node of cycle.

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

    ListNode *findStartingPoint(ListNode *head) {

        // we will again follow the same approach
        // of turtle and rabbit where the rabbit moves first
        // and is trying to catch the turtle that moved second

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

                // now as we have proved that it contains a loop
                // we would follow an approach to detect
                // the starting point of a loop

                // we would take turtle to head
                tur = head;

                // now we would move both by one step
                // till they collide
                while(tur != rab) {

                    tur = tur->next;

                    rab = rab->next;
                }

                if(tur == rab) {
                    return tur;
                }
            }
        }

        return nullptr;
    }
};

