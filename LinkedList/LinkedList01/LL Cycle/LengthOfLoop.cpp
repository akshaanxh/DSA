/*
Problem: Find Length of Loop in Linked List

Topic:
- Linked List

Pattern:
- Floyd Cycle Detection
- Fast & Slow Pointer

Approach:
Step 1:
Detect loop using rabbit and turtle pointers.

Step 2:
Once collision occurs,
move one pointer through the loop
until it returns to the same node.

Count the number of steps taken.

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

    int findLengthOfLoop(ListNode *head) {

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

                // now as we know that theres a loop
                // in this given linked list

                // we will detect its length
                // with any of the pointers

                // we will run a loop where the rabbit
                // would move in the loop and return back
                // to the turtle

                // the number of steps taken
                // would be the size of the loop

                int count = 1;

                rab = rab->next;

                while(rab != tur) {

                    count++;

                    rab = rab->next;
                }

                return count;
            }
        }

        return 0;
    }
};
