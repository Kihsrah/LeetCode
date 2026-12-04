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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0) return nullptr;
        int i;
        while (lists.size() > 1) {
            int index = 0;
            for (i = 0; i < lists.size() - 1; i += 2) {
                ListNode dummy(0);
                ListNode* ans = &dummy;
                ListNode* prev = lists[i];
                ListNode* front = lists[i + 1];
                while (prev != nullptr && front != nullptr) {
                    if (prev->val < front->val) {
                        ans->next = prev;
                        prev = prev->next;
                        ans = ans->next;
                    } else if (prev->val > front->val) {
                        ans->next = front;
                        front = front->next;
                        ans = ans->next;
                    } else {
                        ans->next = prev;
                        prev = prev->next;
                        ans = ans->next;
                        ans->next = front;
                        front = front->next;
                        ans = ans->next;
                    }
                }
                if (prev != nullptr) {
                    ans->next = prev;
                } else {
                    ans->next = front;
                }
                lists[index++] = dummy.next;
            }
            if (i == lists.size() - 1) {
                lists[index] = lists.back();
                index++;
            }
            lists.resize(index);
        }
        return lists[0];
    }
};