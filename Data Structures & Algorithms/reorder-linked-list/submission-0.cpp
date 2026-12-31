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
    void reorderList(ListNode* head) {
        if(head==nullptr)
            return;
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* second=slow->next;
        slow->next=nullptr;
        ListNode* prev=nullptr;
        while(second!=nullptr){
            ListNode* temp=second->next;
            second->next=prev;
            prev=second;
            second=temp;
        }
        ListNode* head1=head;
        while(head1!=nullptr && prev!=nullptr){
            ListNode* temp1=head1->next;
            ListNode* temp2=prev->next;
            head1->next=prev;
            head1=temp1;
            prev->next=head1;
            prev=temp2;
        }
    }
};
