class Solution {
public:
    int hammingDistance(int x, int y) {
        //计算二进制表达中 1 的数量
        return __builtin_popcount(x ^ y);
    }
};