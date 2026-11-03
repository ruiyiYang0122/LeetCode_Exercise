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
    int dfs(TreeNode* root, long long cur, int targetSum){
        if(!root)return 0;
        int count = 0;
        cur += root->val;
        if(ifAppeared.count(cur-targetSum))count = ifAppeared[cur-targetSum];
        ifAppeared[cur]++;
        count += dfs(root->left, cur, targetSum);
        count += dfs(root->right, cur, targetSum);
        ifAppeared[cur]--;
        return count;
    }
    int pathSum(TreeNode* root, int targetSum) {
        ifAppeared[0] = 1;//根节点的前缀和为0，表示前缀和0出现过了
        return dfs(root, 0, targetSum);
    }
private:
    unordered_map<long long, int> ifAppeared;
};