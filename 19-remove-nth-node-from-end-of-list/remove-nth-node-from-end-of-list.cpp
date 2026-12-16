

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        // Create dummy node
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        // Initialize two pointers
        ListNode* slow = dummy;
        ListNode* fast = dummy;

        // Move fast pointer n steps ahead
        for(int i = 0; i < n; i++) {
            fast = fast->next;
        }

        // Move both pointers together
        while(fast->next != NULL) {
            slow = slow->next;
            fast = fast->next;
        }

        // Delete the required node
        ListNode* delNode = slow->next;
        slow->next = slow->next->next;

        delete delNode;
    // Return updated head
        return dummy->next;
    }
};
