class Solution:
    def numSquares(self, n: int) -> int:
        # 初始化一维动态规划数组 dp，长度为 n + 1（下标 0 到 n）
        # dp[i] 的含义：凑出正整数 i 所需要的完全平方数的最少数量
        # 其中 dp[0] = 0 是边界条件（凑出 0 需要 0 个完全平方数）
        dp = [0] * (n + 1)
        
        # 外层循环：从小到大依次计算 1 到 n 每个数字的最优解
        for i in range(1, n + 1):
            # 初始化当前数字 i 的最小前驱步数为正无穷大
            minn = float('inf')
            
            # 内层循环：枚举所有小于等于 i 的完全平方数 j * j
            j = 1
            while j * j <= i:
                # 尝试用 j * j 作为最后一个完全平方数：
                # 减去 j * j 后，剩下的数字是 i - j * j，查表得到它所需的最少数量 dp[i - j * j]
                # 不断比较并记录所有拆分方案中的最小值
                minn = min(minn, dp[i - j * j])
                j += 1
                
            # 加上最后选中的那个完全平方数（+ 1 个），得出凑出 i 的最少数量并存入 dp[i]
            dp[i] = minn + 1
            
        # 返回凑出目标数字 n 的完全平方数最少数量
        return dp[n]
