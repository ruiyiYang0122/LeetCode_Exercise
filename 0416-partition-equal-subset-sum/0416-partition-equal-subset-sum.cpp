class Solution {
public:
    bool canPartition(vector<int>& nums) {
        //如果元素个数小于2，肯定不能分割
        if(nums.size()<2)return 0;
        //算一下数组总和是否为偶数且最大元素是不是大于数组总和的一半
        int sum = 0;
        int maxNum = 0;
        for(int i = 0;i<nums.size();i++){
            sum+=nums[i];
            maxNum = max(maxNum,nums[i]);
        }
        if(sum%2)return 0;
        int target = sum/2;
        if(maxNum>target)return 0;
        else if(maxNum==target)return 1;

        //开始判断一般情况
        vector<int> dp(target+1,0);
        dp[0] = 1;
        for(int i = 0;i<nums.size();i++){
            int tmp = nums[i];
            //注意边界条件j是大于等于tmp，必须包含 j == tmp，因为当前数字自己就能凑出和 tmp
            for(int j = target;j>=tmp;j--){
                dp[j] = dp[j] || dp[j-tmp];
            }
        }
        return dp[target];
    }
};