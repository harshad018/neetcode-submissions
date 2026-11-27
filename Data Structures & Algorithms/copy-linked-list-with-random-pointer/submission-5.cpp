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

        if ( head == nullptr) return nullptr;


        //copy list without concerning the random first

        unordered_map<Node*,Node*>mp;
        

        Node* oldHead = head;
        Node* newHead = new Node(oldHead -> val);

        Node* oldTemp = oldHead -> next;
        Node* newTemp = newHead;

        mp[oldHead] = newHead;


        while ( oldTemp != nullptr){


            Node* tmp = new Node( oldTemp ->val);

            newTemp -> next = tmp;

            mp[oldTemp] = tmp;

            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }

        //handle the random pointers

        oldTemp = oldHead ; newTemp = newHead;

        while( oldTemp != nullptr){

            newTemp -> random = mp[oldTemp -> random] ;

            newTemp = newTemp -> next;
            oldTemp = oldTemp -> next;
        }


        return newHead;
        
    }
};
