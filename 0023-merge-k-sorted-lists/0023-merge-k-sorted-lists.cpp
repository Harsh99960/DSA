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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0) return NULL;
        while(lists.size()>1){
            ListNode* a = lists[0];
            // lists.pop_back();
            lists.erase(lists.begin());
            ListNode* b = lists[0];
            // lists.pop_back();
            lists.erase(lists.begin());
            ListNode* c = mergeTwoLists(a , b);
            lists.push_back(c);
        }

        return lists[0];
    }
};