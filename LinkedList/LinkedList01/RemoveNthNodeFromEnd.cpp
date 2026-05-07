/*
LeetCode 19: Remove Nth Node From End of List

Topic:
- Linked List

Pattern:
- Two Pointer
- Fast & Slow Pointer

Approach:
Maintain a gap of n nodes between
frog and turtle pointers.

Once frog reaches the end,
turtle reaches the node before
the node to be deleted.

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

    ListNode* removeNthFromEnd(ListNode* head, int n) {

        /**
        here you would maintain a frog and turtle relationship
        where the frog will jump and take a lead of n times
        before turtle moves from head

        after that they would move one step simultaneously

        once frog reaches the end
        turtle reaches the previous node
        of the removal node

        and then you can do your operation
        **/

        // place them at head
        ListNode* frog = head;

        ListNode* turtle = head;

        // give frog its advantage jumps
        while(n != 0) {

            frog = frog->next;

            n--;
        }

        // if frog reaches nullptr
        // your turtle never moves
        // so you remove head
        if(frog == nullptr) {

            ListNode* temp = head;

            head = head->next;

            delete temp;

            return head;
        }

        // the frog reaching nullptr is handled above
        // so you have to reach your frog till the last node

        while(frog->next != nullptr) {

            frog = frog->next;

            turtle = turtle->next;
        }

        // do the removal operation
        ListNode* delnode = turtle->next;

        turtle->next = turtle->next->next;

        delete delnode;

        return head;
    }
};

