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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL || head->next == NULL) return head;
        int cnt = 0;
        int lengthofLL = lengthOfLinkedList(head);
        k = k%lengthofLL;
        while(k!=cnt)
        {
            auto [tail,tail_sec] = findTail_SecLastTail(head);
            tail->next = head;
            head = tail;
            tail_sec->next = NULL;
            cnt++;
        }

        return head;
    }

    int lengthOfLinkedList(ListNode* head)
    {
        int cnt = 0;
        ListNode* temp = head;
        while(temp != NULL)
        {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    tuple<ListNode*,ListNode*> findTail_SecLastTail(ListNode* head)
    {
        ListNode* temp = head;
        ListNode* prev = NULL;
        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        return {temp,prev};
    }
};