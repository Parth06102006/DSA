/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        // Brute Force Approach

        // unordered_map<ListNode* , int > mpp1;
        // unordered_map<ListNode* , int > mpp2;

        // ListNode* tempA = headA;
        // ListNode* tempB = headB;

        // int cntA = 0;
        // while(tempA != NULL)
        // {
        //     cntA ++;
        //     mpp1[tempA] = cntA;
        //     tempA = tempA->next;
        // }

        // int cntB = 0;
        // while(tempB != NULL)
        // {
        //     cntB++;
        //     mpp2[tempB] = cntB;
        //     tempB = tempB->next;
        // }

        // int sizeA = mpp1.size();
        // int sizeB = mpp2.size();

        // int minIndex = INT_MAX;
        // for(auto it : mpp1)
        // {
        //     if((mpp2.find(it.first) != mpp2.end()) && ((sizeA - mpp1[it.first]) == (sizeB - mpp2[it.first])) && (minIndex > it.second))
        //     {
        //         minIndex = it.second;
        //     }
        // }

        // for(auto it:mpp1)
        // {
        //     if(minIndex == it.second) return it.first;
        // }

        // return NULL;

        // Optimal Solution

        ListNode* t1 = headA;
        ListNode* t2 = headB;

        while(t1!=t2)
        {
            t1 = t1->next;
            t2 = t2->next; 
                            
            if(t1==t2) return t1;

            if(t1 == NULL) t1 = headB;
            if(t2 == NULL) t2 = headA;
        }

        return t1;
    }
};