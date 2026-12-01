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
    ListNode* sortList(ListNode* head) {
        // ListNode * temp = head;
        // vector<int> data;
        // while(temp!=NULL)
        // {
        //     data.push_back(temp->val);
        //     temp = temp->next;
        // }

        // sort(data.begin(),data.end());

        // temp = head;
        // int i = 0;

        // while(temp!= NULL)
        // {
        //     temp->val = data[i];
        //     i++;
        //     temp=temp->next;
        // }

        // return head;
        if(head == NULL || head->next == NULL) return head;
        ListNode* middle = middleNode(head);
        ListNode* firstHead = head;
        ListNode* secondHead = middle->next;
        middle -> next = NULL;
        firstHead = sortList(firstHead);
        secondHead = sortList(secondHead);
        return merge(firstHead,secondHead);
    }

    ListNode* middleNode(ListNode* head)
    {
        ListNode* slow = head;
        ListNode* fast = head;
        fast = fast->next;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }

    ListNode* merge(ListNode* list1 ,ListNode* list2){
        ListNode* t1 = list1;
        ListNode* t2 = list2;
        ListNode* dummyNode = new ListNode(-1);
        ListNode* temp = dummyNode;

        while(t1 != NULL && t2 != NULL)
        {
            if(t1->val < t2->val)
            {
                temp->next = t1;
                temp = t1;
                t1 = t1->next;
            }
            else
            {
                temp->next = t2;
                temp=t2;
                t2 = t2->next;
            }
        }
        if(t1){temp->next = t1;}
        else if(t2){temp->next = t2;}

        return dummyNode->next;
    }
};