/*
Problem: Insert Node Before Kth Position in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till (K-1)th node,
insert new node between adjacent nodes,
and reconnect prev/next pointers.

Time Complexity: O(k)
Space Complexity: O(1)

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

    ListNode* insertBeforeKthPosition(ListNode* head, int X, int K) {

        // create new node
        ListNode* newnode = new ListNode(X, nullptr, nullptr);

        ListNode* temp = head;

        // if the list is empty
        if(head == nullptr) {
            return head;
        }

        // if K == 1 i.e head
        if(K == 1) {

            newnode->next = head;

            head->prev = newnode;

            return newnode;
        }

        // traverse till K-1 node
        int count = 1;

        while(temp != nullptr && count != K - 1) {

            temp = temp->next;
            count++;
        }

        // invalid position
        if(temp == nullptr || temp->next == nullptr) {
            return head;
        }

        // changes to be made

        // new node changes
        newnode->next = temp->next;
        newnode->prev = temp;

        // front node changes
        temp->next->prev = newnode;

        // prev node changes
        temp->next = newnode;

        return head;
    }
};

