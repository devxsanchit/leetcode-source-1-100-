// remove the nth node from the end of the list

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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fast = head;
        ListNode* slow = head;

        for(int i = 0; i < n; i++){
            fast = fast->next;
        }

        if(fast == NULL){
            return head->next;
        }

        while(fast->next != NULL){
            fast = fast->next;
            slow = slow->next;
        }

        slow->next = slow->next->next;

        return head;
    }
};

void printList(ListNode* head){
    while(head != NULL){
        cout << head->val << " ";
        head = head->next;
    }
}

int main() {

    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    Solution obj;
    head = obj.removeNthFromEnd(head, 2);

    printList(head);

    return 0;
}



// for leetcode submission

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* fast = head;
        ListNode* slow = head;

        // move fast n steps ahead
        for(int i = 0; i < n; i++){
            fast = fast->next;
        }

        // if fast becomes NULL, remove head
        if(fast == NULL){
            return head->next;
        }

        // move both pointers
        while(fast->next != NULL){
            fast = fast->next;
            slow = slow->next;
        }

        // delete nth node from end
        slow->next = slow->next->next;

        return head;
    }
};