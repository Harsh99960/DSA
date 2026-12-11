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
    bool isPalindrome(ListNode* head) {
        ListNode* c = new ListNode(10);
     
        //deep copy of head
        ListNode* temp = head;
        ListNode* tempc = c;

        while(temp!=NULL){
            ListNode* node = new ListNode(temp->val);
            tempc->next = node;
            temp = temp->next;
            tempc = tempc->next;
        }
        c = c->next;
        c= reverseList(c);
        
        ListNode* a = head;
        ListNode* b = c;
        while(a!=NULL){
            if(a->val != b->val){
                return false;
            }else{
                a = a->next;
                b= b->next;
            }
        }
        return true;

    }
};