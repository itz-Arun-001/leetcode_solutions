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
    int getsize(ListNode* root)
    {
        int s=0; 
        while(root!=NULL)
        {
            s++;
            root=root->next;
        }
        return s;
    }
    ListNode* rotateRight(ListNode* root, int k) {
        if (!root||!root->next||k==0)return root;
        int n=getsize(root);
        k%=n;
        if(k==0) return root;
        ListNode* head=root;
        ListNode* last=root;
        while(last->next!=NULL)
            last=last->next;
        last->next=root;
        int cnt=0;
        while(cnt<n-k-1)
        {
            head=head->next;
            cnt++;
        }
        ListNode* dummy=head->next;
        head->next=NULL;
        return dummy;
    }
};
