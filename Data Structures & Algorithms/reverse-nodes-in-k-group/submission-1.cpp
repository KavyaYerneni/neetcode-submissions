class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {  
        ListNode* dummy = new ListNode(0);                         
        dummy->next = head;                                        

        ListNode* prevNode = dummy;                     // node before the current group

        while(true) {                              // keep processing complete groups

            ListNode* kth = prevNode;          // start from node before current group

            for(int i = 0; i < k && kth != nullptr; i++) {// k steps to find kth node
                kth = kth->next;
            }

            if(kth == nullptr) break;                // fewer than k nodes remain

            ListNode* nextNode = kth->next;    // node immediately after current group

            ListNode* prev = nextNode;          // right-side connection after reversal
            ListNode* curr = prevNode->next;            // first node of current group

            while(curr != nextNode) {             // reverse only current k nodes

                ListNode* nxt = curr->next;      // save next node before changing link
                curr->next = prev;              // reverse current node's next pointer
                prev = curr;                                   // move prev forward
                curr = nxt;                                    // move curr forward
            }

            ListNode* oldStart = prevNode->next; // old first node becomes new last node

            prevNode->next = kth;                // connect left side to new group head
            prevNode = oldStart;              // move prevNode to end of reversed group
        }

        return dummy->next;                          // return new head of entire list
    }
};