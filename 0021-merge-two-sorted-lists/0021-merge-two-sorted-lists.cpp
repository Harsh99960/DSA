
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* a, ListNode* b) {
        ListNode* c = new ListNode(100);
        ListNode* tempc = c;
        ListNode* t = c;

        while(a != NULL && b != NULL) {

            if(a->val <= b->val) {
                t->next = a;
                a = a->next;
                t = t->next;
            }
            else {
                t->next = b;
                b = b->next;
                t = t->next;
            }
        }

        if(a == NULL) {
            t->next = b;
        }
        else {
            t->next = a;
        }

        return c->next;
    }
};
