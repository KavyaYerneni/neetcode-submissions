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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* prevNode = dummy;

        while(true){
            ListNode* kth = prevNode;
            for(int i=0; i<k && kth != nullptr; i++){
                kth = kth->next;
            }
            if(kth == nullptr) break;

            ListNode* nextNode = kth->next;
            ListNode* prev = nextNode;
            ListNode* curr = prevNode->next;
            while(curr != nextNode){
                ListNode* nxt = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nxt;
            }
            ListNode* oldStart = prevNode->next;
            prevNode->next = kth;
            prevNode = oldStart;

        }
        return dummy->next;
        
    }
};
