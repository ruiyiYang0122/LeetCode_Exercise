/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(headA == NULL || headB == NULL ) return NULL; //如果俩头全部是空节点直接返回null

        //创建两个指针分别指向两个头结点
        // 如果相交，它们最终会在相交节点相遇（ha == hb）；
        // 如果不相交，它们最终会同时到达 NULL（ha == hb == NULL），从而退出循环。
        ListNode* ha = headA;
        ListNode* hb = headB;

        while (ha != hb) {//当 ha 和 hb 不相等时，持续循环移动
            if(ha == NULL)ha=headB; // 如果 ha 走到了链表 A 的末尾（NULL），则将 ha 重新指向链表 B 的头节点 (headB)；
            else ha = ha->next; // 否则，正常向后移动一步 (ha = ha->next)
            if(hb == NULL)hb=headA; // 如果 hb 走到了链表 B 的末尾（NULL），则将 hb 重新指向链表 A 的头节点 (headA)；
            else hb = hb->next; // 否则，正常向后移动一步 (hb = hb->next)。
        }
        return ha; // 返回结果：此时 ha 和 hb 相同，可能是相交节点，也可能是 NULL（无相交）
        //消除长度差：这种做法本质上是通过交换头节点，让两个原本长度不等的链表，在逻辑上变成了相同长度的路径
    }
};