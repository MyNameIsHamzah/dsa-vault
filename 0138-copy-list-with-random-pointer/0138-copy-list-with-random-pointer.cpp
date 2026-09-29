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
        if (head == nullptr) return nullptr;

        auto curr = head;
        while (curr != nullptr){
            auto currCopy = new Node(curr->val);
            currCopy->next = curr->next;
            curr->next = currCopy;
            curr = currCopy->next;
        }
        auto newHead = head->next;
        curr = head;
        while (curr != nullptr){
            if(curr->random != nullptr){
                curr->next->random = curr->random->next;// why is it next?
            }
            curr = curr->next->next;
        }
        curr = head;
        while (curr != nullptr){
            auto newCurr = curr->next;
            curr->next = newCurr->next;
            if (newCurr->next != nullptr){
                newCurr->next = newCurr->next->next;
                }
            curr = curr->next;
        }
        return newHead;
    }
};