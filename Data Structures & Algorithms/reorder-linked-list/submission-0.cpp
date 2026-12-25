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
    void reorderList(ListNode* head) {
        ListNode *temp = head;
        ListNode * res = new ListNode(-1);
        stack<ListNode *> st;
        while(temp!=NULL){
            st.push(temp);
            temp=temp->next;
        }//0 1 2 3 4 5 6
        temp = head;
        head = res;
        int x = st.size()/2;
        int p = st.size();
        // while(x--){
        //     ListNode *t1 = temp->next;//1.  2.   3
        //     temp->next = st.top();0->6.  1->5.   2->4
        //     st.pop();//0 1 2 3 4 5.     0 1 2 3 4   0 1 2 3
        //     temp = temp->next;//temp = 6.  1.  3
        //     temp->next = t1;//6->next = 1->2->3->4->5->6.    0 6 1 2.   0 6 1 2 3
        //     temp=temp->next;//1  2
        // }

        while(x--){
            ListNode *t1 = temp->next;
            temp->next = NULL;
            res -> next = temp;
            res = res->next;
            ListNode *t2 = st.top();
            t2->next = NULL;
            res->next = t2;
            st.pop();
            temp = t1;
            res = res->next;
        } 
        cout<<temp->val<<" ";
        if(p%2!=0){
            temp->next = NULL;
            res->next = temp;
        }
        head = head ->next;
    }
};
