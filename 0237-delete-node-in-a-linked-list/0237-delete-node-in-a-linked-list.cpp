/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* prev = node;
        ListNode* front = node->next;
        ListNode* temp = node;

        while (front != nullptr) {
            swap(prev->val, front->val);
            prev = prev->next;
            front = front->next;
        } 
        while (temp->next != prev) {
            temp = temp->next;
        }
        temp->next = nullptr;
    }
};