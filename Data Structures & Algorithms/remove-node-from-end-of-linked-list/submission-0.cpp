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
        //count number of nodes
        //remove total - n + 1 th node
        //so need the pointer before that node
        ListNode* temp = head;
        int ct = 0;
        while(temp){
            ct++;
            temp = temp->next;
        }
        if(ct-n == 0)return head->next;
        int i=1;
        temp = head;
        while(i<(ct-n)){
            temp = temp -> next;
            i++;
        }
        temp -> next = temp -> next -> next;
        return head;
    }
};
