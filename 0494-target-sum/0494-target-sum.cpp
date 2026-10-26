class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for(int x:nums)sum+=x;
        int numsSet = sum-abs(target);
        //如果小于0或者不能被二整除，则直接返回0
        if(numsSet<0||numsSet%2!=0)return 0;
        numsSet /= 2;
        vector<int> dp(numsSet+1,0);
        dp[0] = 1;
        for(int i = 1;i<=nums.size();i++){
            for(int j = numsSet;j>=nums[i-1];j--){
                dp[j] += dp[j-nums[i-1]];
            }
        }
        return dp[numsSet];
    }
};