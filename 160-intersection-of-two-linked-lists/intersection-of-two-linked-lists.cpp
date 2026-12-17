class Solution {
public:
    ListNode *getIntersectionNode(ListNode *ha, ListNode *hb) {
        ListNode* p = ha;
        ListNode* q = hb;
        while(p!=q){
            if(!p) p = hb;
            else p = p->next;
            if(!q) q = ha;
            else q = q->next;
        }
        return p;
    }
};