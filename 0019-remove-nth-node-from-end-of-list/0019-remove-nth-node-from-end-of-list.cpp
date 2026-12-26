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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(-1);
        dummy.next = head ;
        ListNode* slow = &dummy , *fast = &dummy ;
        while(n--){
            fast = fast->next;
        }

        while(fast->next!= NULL){
            slow = slow->next ;
            fast = fast-> next ;
        }

        ListNode* del = slow->next ;
        slow->next = slow->next->next ;
        delete del ;

        return dummy.next ;
    }
};