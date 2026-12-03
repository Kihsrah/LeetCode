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
    ListNode* removeElements(ListNode* head, int value) {
        ListNode dummy(0);
        ListNode* prev = &dummy;
        ListNode* front = head;
        while (front != nullptr) {
            while (front != nullptr && front->val == value) {
                front = front->next;
            }
            prev->next = front;
            prev = prev->next;
            if (front != nullptr) front = front->next;
        }
        return dummy.next;
    }
};