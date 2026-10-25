class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ret = 0;
        //异或运算，相同为0，不同为1
        //任何数和 0 做异或运算，结果仍然是原来的数，即 a⊕0=a。
        //任何数和其自身做异或运算，结果是 0，即 a⊕a=0。
        for (auto e: nums) ret ^= e;
        return ret;
    }
};
