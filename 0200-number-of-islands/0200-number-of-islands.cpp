class Solution {
private:
    // 深度优先搜索：从 (x, y) 出发，将与它相连的陆地全部标记为水
    // grid 使用引用传递，修改的是原网格，不会复制整个网格
    void dfs(vector<vector<char>>& grid, int x, int y) {
        // 如果坐标越界，或者当前位置是水，就结束本次搜索
        // || 具有短路特性：一旦发现越界，就不会访问 grid[x][y]
        if (x < 0 || x >= grid.size() ||
            y < 0 || y >= grid[0].size() ||
            grid[x][y] == '0') {
            return;
        }

        // 将当前陆地标记为水，表示已经访问过
        // 必须先标记再递归，避免相邻陆地之间反复访问
        grid[x][y] = '0';

        // 继续搜索上下左右四个方向的陆地
        dfs(grid, x + 1, y);  // 下
        dfs(grid, x - 1, y);  // 上
        dfs(grid, x, y + 1);  // 右
        dfs(grid, x, y - 1);  // 左
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        // 网格没有行或没有列时，岛屿数量为 0
        // 短路求值保证 grid 为空时不会访问 grid[0]
        if (grid.size() == 0 || grid[0].size() == 0) return 0;

        int ans = 0;  // 记录岛屿数量

        // 逐行逐列遍历网格
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                // 遇到尚未访问的陆地，说明发现了一个新岛屿
                if (grid[i][j] == '1') {
                    ans++;

                    // 将这个岛屿的所有陆地标记为水
                    // 后续遍历时，就不会重复统计这个岛屿
                    dfs(grid, i, j);
                }
            }
        }

        return ans;  // 返回岛屿总数
    }
};

// 设网格有 m 行、n 列：
// 时间复杂度：O(m * n)，每个格子最多被遍历和处理常数次
// 空间复杂度：O(m * n)，最坏情况下递归调用栈的深度可达 m * n
// 注意：该算法会修改原网格，将所有陆地 '1' 变为水 '0'