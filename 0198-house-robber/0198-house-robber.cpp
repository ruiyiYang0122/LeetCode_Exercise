/*class Solution {
public:
    int rob(vector<int>& nums) {
        // f[i]：考虑第 0 到第 i 间房屋，能偷到的最大金额
        vector<int> f;

        // a[i]：不偷第 i 间房屋时，能偷到的最大金额
        vector<int> a;

        // b[i]：偷第 i 间房屋时，能偷到的最大金额
        vector<int> b;

        for (int i = 0; i < nums.size(); i++) {
            if (i == 0) {
                // 只有第一间房屋时，最大金额就是 nums[0]
                f.push_back(nums[0]);

                // a[0] 应该是 0，按“不偷当前房屋”的定义，
                a.push_back(0);

                // 偷第一间房屋，金额为 nums[0]
                b.push_back(nums[0]);
            }
            else if (i == 1) {
                // 不偷第二间房屋：最大金额等于只考虑第一间时的结果
                a.push_back(f[i - 1]);

                // 偷第二间房屋：不能偷第一间，因此金额为 nums[1]
                b.push_back(nums[1]);

                // 两种选择取较大值
                f.push_back(max(a[i], b[i]));
            }
            else {
                // 不偷第 i 间房屋：
                // 直接沿用考虑前面所有房屋时的最大金额
                a.push_back(f[i - 1]);

                // 偷第 i 间房屋：
                // 不能偷相邻的第 i-1 间，所以加上 f[i-2]
                b.push_back(f[i - 2] + nums[i]);

                // 在“偷”和“不偷”之间选择金额更大的方案
                // 状态转移方程：f[i] = max(f[i-1], f[i-2] + nums[i])
                f.push_back(max(a[i], b[i]));
            }
        }

        // 返回考虑全部房屋时，能偷到的最大金额
        // 注意：这里要求 nums 非空，否则会越界
        return f[nums.size() - 1];
    }
};

// 时间复杂度：O(n)，遍历所有房屋
// 空间复杂度：O(n)，使用三个数组保存状态
*/
class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> f; //f[i]：考虑第 0 到第 i 间房屋，能偷到的最大金额
        for(int i = 0;i<nums.size();i++){
            if(i==0)f.push_back(nums[i]);
            else if (i==1){
                int yes = nums[i];
                int no = f[i-1];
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
