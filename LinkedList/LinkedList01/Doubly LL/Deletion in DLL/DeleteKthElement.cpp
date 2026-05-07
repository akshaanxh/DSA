/*
Problem: Delete Kth Element in Doubly Linked List

Topic:
- Doubly Linked List

Pattern:
- Iterative Traversal
- Pointer Manipulation

Approach:
Traverse till (k-1)th node,
remove kth node,
and reconnect adjacent nodes.

Time Complexity: O(k)
Space Complexity: O(1)

*/

class Solution {
public:

    ListNode *deleteKthElement(ListNode *&head, int k) {

        // Empty list
        if(head == nullptr) {
            return nullptr;
        }

        // Single node
        if(head->next == nullptr) {

            delete head;

            return head = nullptr;
        }

        // Delete first node
        if(k == 1) {

            ListNode* temp = head;

            head = head->next;

            head->prev = nullptr;

            delete temp;

            return head;
        }

        ListNode* temp = head;

        int count = 1;

        // Reach (k-1)th node
        while(temp != nullptr && count < k - 1) {

            temp = temp->next;
            count++;
        }

        // Invalid k
        if(temp == nullptr || temp->next == nullptr) {
            return head;
        }

        // Node to delete
        ListNode* delNode = temp->next;

        // Connect next node
        temp->next = delNode->next;

        // If not deleting tail
        if(delNode->next != nullptr) {
            delNode->next->prev = temp;
        }

        delete delNode;

        return head;
    }
};

