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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {


        int carry = 0;

        ListNode* temp = new ListNode(0);

        ListNode* ans = temp;
        


        while ( l1 != nullptr || l2 != nullptr || carry != 0 ){

            int sum = 0;

            int firstNum = 0;
            int secondNum = 0;

            l1 != nullptr ? firstNum = l1 -> val : firstNum;

            l2 != nullptr ? secondNum = l2 -> val: secondNum;


            sum = ( firstNum + secondNum + carry) % 10;

            ans -> next = new ListNode(sum);

            ans = ans -> next;

            carry = ( firstNum + secondNum + carry) / 10;


            ( l1 != nullptr) ? l1 = l1 -> next : nullptr;
            ( l2!= nullptr) ? l2 = l2 -> next : nullptr;



        }

        return temp -> next;
        
    }
};
