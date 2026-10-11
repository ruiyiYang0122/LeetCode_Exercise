class Solution {
public:
    int maximalSquare(vector<vector<char>>& matrix) {
        // 矩阵为空，直接返回0
        if(matrix.size()==0||matrix[0].size()==0)return 0;
        //动态规划数组dp
        // dp[i][j] 表示以 (i, j) 为右下角的最大全 '1' 正方形的边长
        // 创建一个与输入矩阵 matrix 同等行数和列数的二维动态数组（矩阵）dp，并将里面的所有元素都初始化为 0
        vector<vector<int>> dp(matrix.size(), vector<int>(matrix[0].size(), 0));
        int ans = 0; // 记录遍历过程中出现的最大正方形面积
        // 遍历矩阵的行和列
        for(int i = 0;i<matrix.size();i++){
            for(int j = 0;j<matrix[0].size();j++){
                // 情况 1：如果处于第一行 (i==0) 或第一列 (j==0)
                // 边界上的点不可能向左或向上扩展，因此如果当前格子是 '1'，能组成的最大正方形边长只能是 1；如果是 '0' 则为 0
                if(i==0||j==0) matrix[i][j] == '1'? dp[i][j]=1:dp[i][j]=0;
                // 情况 2：非边界位置
                else{
                    // 如果当前格为 '1'，其边长取决于左方、上方、左上方三个位置能构成的最小正方形边长 + 1
                    if(matrix[i][j]=='1') dp[i][j] = min({dp[i-1][j],dp[i-1][j-1],dp[i][j-1]})+1;
                    // 如果当前格为 '0'，无法作为正方形的右下角，边长记为 0
                    else dp[i][j]=0;
                }
                // 计算并更新目前找到的最大正方形面积
                ans = max(ans,dp[i][j]*dp[i][j]);
            }
        }
        return ans;
    }
};