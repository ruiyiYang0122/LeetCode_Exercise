//这个要背住，摩尔投票算法，众数的数量比其他所有数字加起来还多，所以两个不同的数互相抵消，众数一定能剩下来。
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        // 候选数经过抵消后，剩余的票数，不是它的实际出现次数
        int count = 0;

        // 当前候选众数，初始值任意，第一次循环时会重新赋值
        int candidate = -1;

        for (int i = 0; i < nums.size(); i++) {
            if (count == 0) {
                // 之前的票数已全部抵消，选择当前数字作为新候选
                candidate = nums[i];
                count++;
            }
            else if (nums[i] == candidate) {
                // 当前数字与候选数相同，增加一票
                count++;
            }
            else {
                // 当前数字与候选数不同，两者互相抵消
                count--;
            }
        }

        // 题目保证存在出现次数超过一半的元素
        // 它的数量比其他数字总数还多，因此抵消后最终候选一定是它
        return candidate;
    }
};

// 时间复杂度：O(n)，只遍历一次数组
// 空间复杂度：O(1)，只使用两个变量