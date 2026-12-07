'''
并查集模版
class UnionFind:
    def __init__(self, n: int):
        # 初始时，每个人的大哥都是自己
        self.parent = list(range(n))
        # 可选：记录当前独立帮派的总数（很多题直接问有几个连通分量）
        self.count = n

    def find(self, x: int) -> int:
        if self.parent[x] != x:
            self.parent[x] = self.find(self.parent[x])
        return self.parent[x]

    def union(self, x: int, y: int) -> bool:
        root_x = self.find(x)
        root_y = self.find(y)
        if root_x == root_y:
            return False  # 本来就在一起，合并失败（在图中说明出现了环！）
        self.parent[root_x] = root_y
        self.count -= 1   # 两个帮派合并成一个，总帮派数减 1
        return True

    def is_connected(self, x: int, y: int) -> bool:
        return self.find(x) == self.find(y)
'''

class Solution:
    def calcEquation(self, equations: List[List[str]], values: List[float], queries: List[List[str]]) -> List[float]:
        #并查集定义开始，find，union，is_connect三件套，边查询边更新

        #查找节点 x 的最终根节点，并在过程中进行路径压缩和权值更新
        def find(x):
            # 如果 x 的父节点不是自己，说明还没找到最终根节点
            if x!=parent[x]:
                origin  = parent[x]
                # 递归寻找最终根节点，并把 x 的父节点直接改成最终根节点（路径压缩）
                parent[x] = find(parent[x])
                weight[x]*=weight[origin]
            return parent[x]
        
        #合并x和y所在集合
        def union(x, y, value):
            root_x = find(x)
            root_y = find(y)
            #如果两个节点的根不相同，就合并到同一个根之下
            if root_x != root_y:
                parent[root_x] = root_y
                #更新权重值
                #x/root_x = weight[x];y/root_y = weight[y];x/y = value
                #root_x/root_y =weight[y]/weight[x]*value
                weight[root_x] = weight[y]/weight[x]*value
        
        #查询 x / y 的结果；若不连通则返回 -1.0
        def is_connected(x,y):
            root_x = find(x)
            root_y = find(y)
            if root_x == root_y:
                # x / y = (x / root) / (y / root) = weight[x] / weight[y]
                return weight[x]/weight[y]
            return -1.0

        #初始化图
        # 1 个等式最多引入 2 个不同变量，开 2 倍长度的数组保证绝对不会越界
        n = 2*len(equations)
        # 初始化父节点数组：[0, 1, 2, ..., n-1]，初始时每个节点的父节点都是自己
        parent  = list(range(n))
        # 初始化权值数组：weight[x] 表示 x / parent[x] 的值，初始 x 除以自己等于 1.0
        weight = [1.0]*n

        #创建哈希表，将每个字母映射为一个int值编号索引
        hash_map = {}
        idx = 0
        for i, (x,y) in enumerate(equations):
            if x not in hash_map:
                hash_map[x] = idx
                idx += 1
            if y not in hash_map:
                hash_map[y] = idx
                idx += 1
            union(hash_map[x], hash_map[y], values[i])
        
        #处理所有查询
        #存放结果
        res = []
        for x, y in queries:
            #get(x,0)这种写法找不到会返回0，下面这种省略0的会返回None
            idx1 = hash_map.get(x)
            idx2 = hash_map.get(y)
            if idx1 is None or idx2 is None:
                res.append(-1.0)
            else:
                res.append(is_connected(idx1,idx2))
        
        return res




        