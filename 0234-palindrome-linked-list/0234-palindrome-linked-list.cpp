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
    bool isPalindrome(ListNode* head) {
        vector<int> v; // 创建一个数组
        ListNode* n = head; //指针指向头节点
        while(n!=NULL){
            v.push_back(n->val); //只要头节点不是null，将该节点的值放入数组中
            n = n->next; // 指针指向下一个节点
        }//到这里其实就是将所有节点的值存储起来
        int l = 0;  // 双指针法，左指针右指针分别指向第一个和最后一个元素
        int r = v.size()-1;
        while(l<r){
            if(v[l]!=v[r])return false;
            else {
                l++;
                r--;
            }
        }
        return true;
    }
};