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

        if(head==NULL || head->next == NULL) return NULL;
        // ListNode* newHead = reverse(head);

        // ListNode* temp = newHead;
        // ListNode* prev = nullptr;

        // if(n==1)
        // {
        //     newHead = temp->next;
        //     delete temp;
        //     return reverse(newHead);
        // }

        // int cnt = 0;


        // while(temp!=NULL)
        // {
        //     cnt++;
        //     if(cnt==n) break;
        //     prev = temp;
        //     temp = temp->next;
        // }

        // prev->next = temp->next;
        // delete temp;

        // return reverse(newHead);
        ListNode* fast = head;
        for(int i=0;i<n;i++) fast = fast->next;
        ListNode* slow = head;
        while(fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next;
        }

        if(fast ==  NULL)
        {
            head = head->next;      
            delete slow;
            return head;
        }

        ListNode* deleteNode = slow->next;
        slow->next = slow->next->next;
        delete deleteNode;

        return head;
    }

    // ListNode* reverse(ListNode* head)
    // {
    //     if(head == NULL || head->next == NULL) return head;
    //     ListNode* newHead = reverse(head->next);
    //     ListNode* front = head->next;
    //     front->next = head;
    //     head->next = nullptr;
    //     return newHead;
    // }
};