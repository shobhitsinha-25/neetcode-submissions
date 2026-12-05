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
    ListNode* mergeTwoLists(ListNode* h1, ListNode* h2) {
        if(h1==nullptr && h2==nullptr) return nullptr;

        if(h1==nullptr) return h2;
        if(h2==nullptr) return h1;

        ListNode *dummynode=new ListNode(-1000);
        ListNode *temp=dummynode;

        while(h1!=nullptr && h2!=nullptr)
        {
            if(h1->val<=h2->val)
            {
                temp->next=new ListNode(h1->val);
                temp=temp->next;
                h1=h1->next;
            }
            else{
                temp->next=new ListNode(h2->val);
                temp=temp->next;
                h2=h2->next;
            }
        }

        if(h1!=nullptr){
            while(h1!=nullptr)
            {
                temp->next=new ListNode(h1->val);
                temp=temp->next;
                h1=h1->next;
            }
        }

        if(h2!=nullptr)
        {
            while(h2!=nullptr)
            {
                temp->next=new ListNode(h2->val);
                temp=temp->next;
                h2=h2->next;
            }
        }

        return dummynode->next;



    }
};
