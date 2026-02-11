#include<iostream>
#include<list>
using namespace std;

//  Definition for singly-linked list.
  struct ListNode {
      int val;
      ListNode *next;
      ListNode(int x) : val(x), next(NULL) {}
  };
 
class Solution {
public:

    ListNode *detectCycle(ListNode *head) {




bool CycleIsThere=false;
            ListNode* fast=head;
            ListNode* slow=head;
            while(fast!=NULL && fast->next!=NULL){
                slow=slow->next;
                fast=fast->next->next;
                if(slow==fast){
                    CycleIsThere =true;
                    break;
                }
            }
           
        


      if(CycleIsThere){
ListNode* slow=head;
while(fast!=NULL && fast->next!=NULL){
    fast=fast->next;
    slow=slow->next;
    if(slow==fast){
        return fast;
    }
}
      }
return NULL;
       
    }
};



int main() {
    // Create nodes
    ListNode* head = new ListNode(3);
    ListNode* second = new ListNode(2);
    ListNode* third = new ListNode(0);
    ListNode* fourth = new ListNode(-4);

    // Connect nodes (create a cycle)
    head->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = second; // cycle at node 2

    Solution s;
    ListNode* cycleStart = s.detectCycle(head);

    if (cycleStart != NULL) {
        cout << "Cycle starts at node with value: " << cycleStart->val << endl;
    } else {
        cout << "No cycle detected." << endl;
    }

    return 0;
}