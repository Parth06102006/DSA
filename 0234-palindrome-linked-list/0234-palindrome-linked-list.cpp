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

    bool isPalindrome(ListNode* head) {
        if(head == NULL || head->next == NULL) return true;
        ListNode* middle = middleNode(head);
        ListNode* newHead = reverse(middle->next);

        ListNode* first = head;
        ListNode* second = newHead;

        while(second != NULL)
        {
            if(first->val != second->val)
            {
                reverse(newHead);
                return false;
            }
            first = first->next;
            second = second->next;
        }

        reverse(newHead);
        return true;
    }

    ListNode* middleNode(ListNode* head)
    {
        if(head == NULL) return nullptr;
        if(head->next == NULL) return head;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast->next != NULL && fast->next->next != NULL)
        {
            fast = fast->next->next;
            slow = slow->next;
        }
        return slow;
    }

    ListNode* reverse(ListNode* head)
    {
        if(head == NULL || head->next == NULL) return head;
        ListNode* newHead = reverse(head->next);
        ListNode* front = head->next;
        front->next = head;
        head->next = nullptr;
        return newHead;
    }
};