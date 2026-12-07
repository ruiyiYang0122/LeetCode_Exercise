# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right
class Solution:
    def rob(self, root: Optional[TreeNode]) -> int:
        def dfs(node: Optional[TreeNode]) -> tuple[int, int]:
            if not node:
                return 0, 0
            
            left_rob, left_not_rob = dfs(node.left)
            right_rob, right_not_rob = dfs(node.right)
            
            # 偷当前节点：左右子节点都不能偷
            rob_curr = node.val + left_not_rob + right_not_rob
            # 不偷当前节点：左右子节点可偷可不偷，各取最大值
            not_rob_curr = max(left_rob, left_not_rob) + max(right_rob, right_not_rob)
            
            return rob_curr, not_rob_curr

        return max(dfs(root))
