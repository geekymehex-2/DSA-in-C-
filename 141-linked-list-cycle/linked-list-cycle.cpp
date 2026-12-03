
class Solution {
public:
    bool hasCycle(ListNode *head) {
        // Set HashMap
        ListNode* temp = head;
        unordered_set<ListNode*> set;
        while(temp != NULL){
            if(set.contains(temp)) return true;
            set.insert(temp);
            temp = temp->next;
        }
        return false;


        // slow fast approach->
        // ListNode* slow = head;
        // ListNode* fast = head;
        // while(fast!=NULL && fast->next != NULL){
        //     slow = slow->next;
        //     fast = fast->next->next;
        //     if(slow==fast) return true;
        // }
        // return false;
    }
};