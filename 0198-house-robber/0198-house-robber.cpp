class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> f; //f[i]：考虑第 0 到第 i 间房屋，能偷到的最大金额
        for(int i = 0;i<nums.size();i++){
            // 只有第一间房屋时，最大金额就是 nums[0]
            if(i==0)f.push_back(nums[i]);
            else if (i==1){
                int yes = nums[i];// 偷第二间房屋：不能偷第一间，因此金额为 nums[i]
                int no = f[i-1];// 不偷第二间房屋：最大金额等于只考虑第一间时的结果
                f.push_back(max(yes,no));
            }
            else{
                int yes = f[i-2]+nums[i];
                int no = f[i-1];
                f.push_back(max(yes,no));
            }
        }
        return f[nums.size()-1];

    }
};
