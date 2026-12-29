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
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        vector<long long> vals;
        ListNode* temp = head;
        long long res = 0;

        while(temp){
            if(temp->val==0){
                if(res) vals.push_back(res);
                res = 0;
            }
            res+=temp->val;
            temp = temp->next;
        }

        ListNode* newHead = new ListNode(vals[0]);
        ListNode* prev = newHead;
        for(int i=1; i<vals.size(); i++){
            ListNode* newNode = new ListNode(vals[i]);
            prev->next = newNode;
            prev = newNode;
        }

        return newHead;
    }
};