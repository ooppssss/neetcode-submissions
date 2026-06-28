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
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode temp;
        ListNode *newHead = &temp;
        while(temp1 != nullptr && temp2 != nullptr){
            if(temp1->val >= temp2->val){
                newHead->next = temp2;
                temp2 = temp2->next;
                newHead = newHead->next;
            }
            else if(temp1->val < temp2->val){
                newHead->next = temp1;
                temp1 = temp1->next;
                newHead = newHead->next;
            }
        }

        if(temp1 != nullptr){
            while(temp1){
                newHead->next = temp1;
                temp1 = temp1->next;
                newHead = newHead->next;
            }
        }
        else{
            while(temp2){
                newHead->next = temp2;
                temp2 = temp2->next;
                newHead = newHead->next;
            }
        }
        return temp.next;
    }
};
