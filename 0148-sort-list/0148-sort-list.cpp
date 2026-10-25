/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        if(!head||!head->next)return head;
        ListNode* slow = head;
        ListNode* fast = head->next;
        //这里是快慢指针分割链表的基本操作，请背下来
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        ListNode* second = slow->next;
        slow->next = NULL;
        ListNode* first = head;
        // 把左半边排好序，接住新的头指针
        first = sortList(first);
        // 把右半边排好序，接住新的头指针
        second = sortList(second);
        // 合并两条有序链表
        return merge(first, second);
        //递归调用必须执行完并返回，程序才会继续往下走。 所以执行到 merge(first, second) 时，两条子链表已经分别排好序了。
    }

    ListNode* merge(ListNode* list1, ListNode* list2) {
        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;
        while(list1 && list2){
            if(list1->val<list2->val){
                tail->next = list1;
                list1 = list1->next;
            }
            else{
                tail->next = list2;
                list2 = list2->next;
            }
            tail = tail->next;
        }
        if(list1)tail->next = list1;
        else tail->next = list2;
        return dummy->next;
    }
};