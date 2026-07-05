#include <iostream>

struct ListNode {
      // variable for val; 
      int val;
      // pointer for the next linked list 
      ListNode *next;
      // constructor -> default 
      ListNode() : val(0), next(nullptr) {}
      // constructor -> with value and giving the next pointer null
      ListNode(int x) : val(x), next(nullptr) {}
      // constructor -> with parameters the variable and the pointer to the next variable
      ListNode(int x, ListNode *next) : val(x), next(next) {}    
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int x = GetLastValue(l1); 
        std::cout << x << std::endl; 
        return l2;      
    }
    int GetLastValue(ListNode* list)
    {
        ListNode* ref = list; 
        while(list->next != nullptr)
            {
                ref = list; 
                list = list->next; 
            }
        int Val = list->val;
        ref->next = nullptr; 
        return Val;
    }
};
int main()
{
    Solution a; 
    ListNode l1(1);      // Tail node
    ListNode l2(2, &l1); 
    ListNode l3(3, &l2); 
    a.addTwoNumbers(&l3,&l3);
    a.addTwoNumbers(&l3,&l3);
    a.addTwoNumbers(&l3,&l3);
}

