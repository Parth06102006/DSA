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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || head->next == NULL) return head;
        int cnt = 1;
        ListNode* temp = head;
        ListNode* temp_head = head;
        ListNode* prev =  NULL;
        while(temp!=NULL)
        {
            if(cnt == k)
            {
                ListNode* nextElem = temp->next;
                temp->next = NULL;
                ListNode* newHead = reverse(temp_head);
                if(temp_head == head)
                {
                    head = newHead;
                }
                else
                {
                    prev->next = newHead;
                }
                temp_head = nextElem;
                ListNode* tail = findTail(newHead);
                prev = tail;
                tail->next = nextElem;
                cnt = 1;
                temp = nextElem;
            }
            else
            {
                cnt++;
                temp = temp->next;
            } 

        }

        return head;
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

    ListNode* findTail(ListNode* head)
    {
        ListNode* temp = head;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        return temp;
    }
};