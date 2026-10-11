/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root==NULL) return NULL; // 根为null则直接为null，递归终止条件

        TreeNode* l = root->left; // 创建指针指向左子节点
        TreeNode* r = root->right;// 创建指针指向右子节点
        //交换root的左右子节点
        root->left =r; 
        root->right = l;
        // 递归下发任务：
        // 让原来的右孩子 r 去处理它下面的子树
        invertTree(r);
        // 让原来的左孩子 l 去处理它下面的子树
        invertTree(l);

        // 返回翻转好后的树根
        return root;
    }
};