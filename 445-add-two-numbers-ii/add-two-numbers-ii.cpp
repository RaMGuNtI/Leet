/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

ListNode* reverseLL(ListNode* head){
    ListNode* temp = nullptr;
    
    while(head){
        ListNode* nxt_ptr = head->next;
        head->next = temp;
        temp = head;
        head = nxt_ptr;
    }
    
    return temp;
}

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* last_a = reverseLL(l1);
        ListNode* last_b = reverseLL(l2);
        
        ListNode* res = nullptr;
        
        int left_off = 0;
        while(last_a || last_b || left_off>0){
            int sum = 0;
            if(last_a){
                sum+=last_a->val;
                last_a = last_a->next;
            }
            
            if(last_b){
                sum+=last_b->val;
                last_b = last_b->next;
            }
            
            if(left_off>0){
                sum+=left_off;
                left_off = 0;
            }

            int val_to_create = 0;            
            if(sum!=0){
                int len = log10(sum) + 1;
                val_to_create = sum%10;
                
                if(len>1){
                    left_off = (sum/10);
                }
            }

            ListNode* new_head = new ListNode(val_to_create);
            new_head->next = res;
            res = new_head;
        }
      
        return res;
    }
};