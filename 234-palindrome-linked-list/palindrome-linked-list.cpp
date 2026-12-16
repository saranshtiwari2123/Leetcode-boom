class Solution {
public:
    ListNode* reverse(ListNode* head){
        if(!head || !head->next) return head;
        ListNode* x = reverse(head->next);
        head->next->next = head;
        head->next = NULL;
        return x;
    }
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        fast = reverse(slow);
        slow = head;
        // if(!fast) return false;
        while(fast){
            if(slow->val!=fast->val) return false;
            slow = slow->next;
            fast = fast->next;
        }
        return true;
    }
};