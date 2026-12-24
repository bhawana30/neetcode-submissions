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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *res= new ListNode(-1000);
        ListNode* result = res;
        if(!list1)return list2;
        if(!list2)return list1;
        while(list1 && list2){
            if(list2->val < list1->val){
    
                
                res->next = list2;
                res = res->next;
                list2 = list2->next;
            }else{
                
                res->next = list1;
                res = res->next;
                list1 = list1->next;
            }
        }
        while(list1!=NULL){
            res->next = list1;
                res = res->next;
                list1 = list1->next;
        }
        while(list2!=NULL){
            res->next = list2;
                res = res->next;
                list2 = list2->next;
        }
        return result->next;
    }
};
