

class Solution {
public:
    Node* copyRandomList(Node* head) {
        // Method-1(HashMap)
        Node* t1 = head;
        Node* dummy = new Node(-1);
        Node* t2 = dummy;
        unordered_map<Node*,Node*> map;
        while(t1 != NULL){
            t2->next = new Node(t1->val);
            t2 = t2->next;
            map.insert({t1,t2});
            t1 = t1->next;
        }
        t1 = head;
        t2 = dummy->next;
        while(t1 != NULL){
            t2->random = map[t1->random];
            t1 = t1->next;
            t2 = t2->next;
        }
        return dummy->next;
    }
};