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

        vector<ListNode*> nodes;

        ListNode* temp = head;

        while(temp != nullptr){

            nodes.push_back(temp);
            temp = temp -> next;
        }

        int left = 0;
        int right = nodes.size() - 1;

        ListNode* tmp = head;

        while ( left < right){


            nodes[left] -> next = nodes[right];
            left++;

            nodes[right] -> next = nodes[left];
            right--;
        }

        nodes[left] -> next = nullptr;

        
        
    }
};
