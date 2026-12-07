#假设我们在第 i 天卖出股票得到了最大的利润，那我们的买入价格一定是 前i-1天 中最低价格时买入的
class Solution:
    def maxProfit(self, prices: list[int]) -> int:
        minimum = float('inf')
        max_profit = 0
        for price in prices:
            max_profit = max(max_profit, price-minimum)
            minimum = min(minimum, price)
        return max_profit

        