class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = NULL;
        ListNode* current = head;
        ListNode* Next = head;

        while (current != NULL) {
            Next = current->next;
            current->next = previous;
            previous = current;
            current = Next;
        }

        return previous;
    }

    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp = head;
        ListNode* a = NULL;
        ListNode* b = NULL;
        ListNode* c = NULL;
        ListNode* d = NULL;

        int n = 1;

        while (temp != NULL) {
            n++;
            temp = temp->next;
        }

        temp = head;

        while (temp != NULL) {
            if (n == left - 1) a = temp;
            if (n == left) b = temp;
            if (n == right) c = temp;
            if (n == right + 1) d = temp;

            n++;
            temp = temp->next;
        }

        a->next = NULL;
        c->next = NULL;

        reverseList(b);

        a->next = c;
        b->next = d;

        return head;
    }
};