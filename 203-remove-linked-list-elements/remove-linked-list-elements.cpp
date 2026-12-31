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
    ListNode* removeElements(ListNode* head, int val) {

        if (head == NULL)
            return head;

        if (head->val == val) {
            while (head != NULL && head->val == val) {
                ListNode* temp = head;
                head = head->next;
                delete temp;
            }
        }
        ListNode* temp = head;
        ListNode* prev = nullptr;
        while (temp != NULL) {
            if (val == temp->val) {
                prev->next = temp->next;
                ListNode* del = temp;
                temp = temp->next;
                delete del;
            } else {
                prev = temp;
                temp = temp->next;
            }
        }
        return head;
    }
};