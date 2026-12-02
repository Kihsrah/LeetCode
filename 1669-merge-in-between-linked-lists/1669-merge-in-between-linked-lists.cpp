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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* prev = list1;
        ListNode* front = list1;
        for (int i = 0; i < b + 1; i++) {
            front = front->next;
        }
        for (int i = 0; i < a - 1; i++) {
            prev = prev->next;
        }
        ListNode* curr = prev->next;
        while (curr != front) {
            ListNode* temp = curr;
            curr = curr->next;
            delete temp;
        }
        prev->next = list2;
        while (prev->next != nullptr) {
            prev = prev->next;
        }
        prev->next = front;
        return list1;
    }
};