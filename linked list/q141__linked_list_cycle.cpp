// linked list cycle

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
    bool hasCycle(ListNode *head) {
        ListNode *slow = head;
        ListNode *fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;          // move 1 step
            fast = fast->next->next;    // move 2 steps

            if (slow == fast) {
                return true;
            }
        }
        return false;
    }
};

int main() {
    // Creating nodes
    ListNode* head = new ListNode(3);
    ListNode* second = new ListNode(2);
    ListNode* third = new ListNode(0);
    ListNode* fourth = new ListNode(-4);

    // Linking nodes
    head->next = second;
    second->next = third;
    third->next = fourth;

    // Creating cycle (fourth -> second)
    fourth->next = second;

    Solution obj;
    if (obj.hasCycle(head))
        cout << "Cycle detected";
    else
        cout << "No cycle";

    return 0;
}


// for leetcode submission


class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode *slow = head;
        ListNode *fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;          // move 1 step
            fast = fast->next->next;    // move 2 steps

            if(slow == fast){
                return true;            // cycle found
            }
        }

        return false;                   // no cycle
    }
};