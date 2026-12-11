class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* previous = NULL;
        ListNode* current = head;
        ListNode* Next = head;

        while(current!=NULL){
            Next = current->next;
            current->next = previous;
            previous = current;
            current = Next;
        }

        return previous;
    }
};