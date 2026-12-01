/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        head = insertElements(head);
        head = positionRandom(head);
        Node* dummyNode = new Node(-1);
        Node* temp = head;
        Node* dummyTemp = dummyNode;

        while(temp != NULL)
        {
            dummyTemp->next = temp->next;
            temp->next = temp->next->next;
            dummyTemp = dummyTemp->next;
            temp = temp->next;
        }

        return dummyNode->next;
    }

    
    Node* insertElements(Node* head)
    {
        Node* temp = head;
        while(temp != NULL)
        {
            Node* newNode = new Node(temp->val);
            newNode->next = temp->next;
            temp->next = newNode;
            temp = temp->next->next;
        }
        return head;
    }

    Node* positionRandom(Node* head)
    {
        Node* temp = head;
        while(temp != NULL)
        {
            Node* copyNode = temp->next;
            if(temp->random != NULL)
            {
                copyNode->random = temp->random->next;
            }
            else
            {
                copyNode->random = NULL;
            }
            temp = temp->next->next;
        }
        return head;
    }
};