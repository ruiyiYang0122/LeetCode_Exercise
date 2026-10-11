/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        // 递归终止条件
        // 如果当前节点为空，说明走到底了也没找到，返回 NULL
        // 如果当前节点就是 p 或 q，说明找到了目标节点之一，直接返回当前节点
        if(root == NULL || root == p || root == q) return root; 

        TreeNode *l = lowestCommonAncestor(root->left, p, q); // 去左子树里面找 p 和 q
        TreeNode *r = lowestCommonAncestor(root->right, p, q); // 去右子树里面找 p 和 q

        // 情况 A：左右子树都不为空 (l != NULL 且 r != NULL)
        // 意味着：p 在左子树找到，q 在右子树找到（或者反过来）
        // 结论：当前的 root 就是把 p 和 q 分路开的那个最矮节点，即“最近公共祖先”，直接返回 root
        if(l!=NULL && r!= NULL) return root;
        // 情况 B：左右子树中只有一个不为空，或者两个都为空
        // 意味着：p 和 q 都在某一侧子树里（或者都没找到）
        else{
            // 如果左子树返回了有效节点（l != NULL），就把这个结果继续向上层传递
            if(l!= NULL)return l;
            // 否则（左子树为空），直接返回右子树的结果 r 
            // （若 r 也为 NULL，这里正好返回 NULL，代表两边都没找到）
            else return r;
        }
        
    }
};