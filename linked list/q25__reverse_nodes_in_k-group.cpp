// reverse nodes in k-group

// complete code

#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) {
        val = x;
        next = NULL;
    }
};

class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;

        for(int i = 0; i < k; i++){
            if(temp == NULL)
                return head;
            temp = temp->next;
        }

        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        for(int i = 0; i < k; i++){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head->next = reverseKGroup(curr, k);

        return prev;
    }
};

void printList(ListNode* head){
    while(head){
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main(){

    // create linked list 1->2->3->4->5
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    int k = 2;

    Solution obj;
    head = obj.reverseKGroup(head, k);

    printList(head);

    return 0;
}



// for leetcode submission


class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* temp = head;
        
        // check if k nodes exist
        for(int i = 0; i < k; i++){
            if(temp == NULL) return head;
            temp = temp->next;
        }

        // reverse first k nodes
        ListNode* prev = NULL;
        ListNode* curr = head;
        ListNode* next = NULL;

        for(int i = 0; i < k; i++){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        // recursive call for remaining list
        head->next = reverseKGroup(curr, k);

        return prev;
    }
};