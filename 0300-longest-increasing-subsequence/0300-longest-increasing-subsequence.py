# dp[i]=max(dp[j])+1,其中0≤j<i且num[j]<num[i]
class Solution:
    def lengthOfLIS(self, nums: list[int]) -> int:
        dp = []
        for i in range(len(nums)):
            dp.append(1) #每个数本身就是一个长度为1的子序列
            for j in range(i):
                if nums[i]>nums[j]:
                    dp[i] = max(dp[i],dp[j]+1)
        return max(dp)
