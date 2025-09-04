#include <cstddef>
using namespace std;

 struct ListNode {
     int val;
     ListNode *next;
     ListNode() : val(0), next(nullptr) {}
     ListNode(int x) : val(x), next(nullptr) {}
     ListNode(int x, ListNode *next) : val(x), next(next) {}
 };
 
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
      ListNode* l3 = new ListNode(0);
      ListNode* dummy = l3;

      int carry = 0, value = 0;

      while (l1 != nullptr || l2 != nullptr || carry != 0)
      {
        value += (l1 != nullptr) ? l1->val : 0;
        value += (l2 != nullptr) ? l2->val : 0;
        value += carry;

        carry = value / 10;
        value %= 10;

        l3->next = new ListNode(value);
        
        if (l1 != nullptr)
            l1 = l1->next;

        if (l2 != nullptr)
            l2 = l2->next;
        
        l3 = l3->next;

        value = 0;
      }
    
      ListNode* result = dummy->next;
      delete dummy;
      return result;
    }
};
