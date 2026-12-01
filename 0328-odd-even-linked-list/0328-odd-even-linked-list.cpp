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
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL || head->next == NULL) return head;
    //    ListNode* oddHead = head;
    //    ListNode* evenHead = head->next;
    //    vector<ListNode*> elem;

    //    while(oddHead != NULL && oddHead->next != NULL)
    //    {
    //     elem.push_back(oddHead);
    //     oddHead = oddHead->next->next;
    //    }

    //     if(oddHead)
    //     {
    //         elem.push_back(oddHead);
    //     }

    //    while(evenHead != NULL && evenHead->next != NULL)
    //    {
    //     elem.push_back(evenHead);
    //     evenHead = evenHead->next->next;
    //    }

    //    if(evenHead)
    //     {
    //         elem.push_back(evenHead);
    //     }

    //    ListNode* temp = elem[0];

    //    for( int i=1;i<elem.size();i++)
    //    {    
    //     temp->next = elem[i];
    //     temp = elem[i];
    //    }

    //    temp->next = NULL;

    ListNode* odd = head;
    ListNode * even = head->next;
    ListNode* evenHead = even;

    while(even!=NULL && even -> next != NULL)
    {
        odd->next = odd->next->next;
        even->next = even->next->next;

        odd = odd->next;
        even = even -> next;
    }

    odd->next = evenHead;

    return head;
    }
};