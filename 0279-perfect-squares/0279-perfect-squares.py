class Solution:
    def numSquares(self, n: int) -> int:
        # 1. 注意这里：因为要直接在 dp[i] 上取 min，所以除了 dp[0]=0，其余全初始化为无穷大
        dp = [float('inf')] * (n + 1)
        dp[0] = 0
        
        for i in range(1, n + 1):
            j = 1
            while j * j <= i:
                # 2. 直接在 while 里面更新 dp[i]！
                # 含义：要么保持 dp[i] 现有的最优方案，要么采用“凑出 i - j*j 的步数 + 当前这 1 个平方数”
                dp[i] = min(dp[i], dp[i - j * j] + 1)
                j += 1
                
        return dp[n]
