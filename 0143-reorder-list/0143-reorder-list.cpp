class Solution {
public:
    void mergeList(ListNode* a, ListNode* b) {
        while (a != NULL && b != NULL) {
            ListNode* temp1 = a->next;
            ListNode* temp2 = b->next;

            a->next = b;
            b->next = temp1;

            a = temp1;
            b = temp2;
        }
    }

    ListNode* reverseList(ListNode* head) {
        ListNode* previous = NULL;
        ListNode* current = head;

        while (current != NULL) {
            ListNode* Next = current->next;
            current->next = previous;
            previous = current;
            current = Next;
        }

        return previous;
    }

    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    void reorderList(ListNode* head) {
        ListNode* mid = middleNode(head);

        ListNode* a = head;
        ListNode* b = mid->next;

        mid->next = NULL;

        b = reverseList(b);

        mergeList(a, b);
    }
};