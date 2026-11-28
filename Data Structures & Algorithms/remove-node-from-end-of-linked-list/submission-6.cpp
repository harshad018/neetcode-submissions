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

        //count number of nodes
        int total = 0;

        ListNode* temp = head;

        while ( temp != nullptr){

            total++;
            temp = temp -> next;
        }

        if ( total == 1){

            return nullptr;
        }

        //find the node to be removed
        int r = total - n;

        if ( r == 0){

            return head -> next;
        }

        int count = 1;

        temp = head;

        while ( temp != nullptr){

            if ( count == r){

                temp -> next = temp -> next -> next;
            }

            count++;
            temp = temp -> next;
        }

        return head;
        
    }
};
