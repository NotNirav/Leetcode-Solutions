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
    ListNode* swapPairs(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return head;
        ListNode* temp = head;
        ListNode* prev = nullptr;
        while(temp != nullptr && temp->next != nullptr){
            if(temp == head) head = head->next;
            else prev->next = temp->next;
            ListNode* curr = nullptr;
            curr = temp->next->next;
            temp->next->next = temp;
            temp->next = curr;
            prev = temp;
            temp = curr;
        }
        return head;
    }
};