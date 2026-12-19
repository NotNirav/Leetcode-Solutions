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
        if(head == nullptr) return nullptr;
        ListNode* temp = head;
        ListNode* par = nullptr;
        int count = 1;
        while(temp->next != nullptr){
            count++;
            par = temp;
            temp = temp->next;
        }
        ListNode* tail = temp;
        temp = head;
        if(head == tail) return nullptr;
        if(count == n){
            head = head->next;
            return head;
        }
        if(n == 0){
            par->next = nullptr;
            return head;
        }
        for(int j = 0 ; j < count-n ; j++){
            par = temp;
            temp = temp->next;
        }
        par->next = temp->next;
        return head;
    }
};