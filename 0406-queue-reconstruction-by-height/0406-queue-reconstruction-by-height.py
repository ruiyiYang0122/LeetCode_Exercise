class Solution:
    def reconstructQueue(self, people: List[List[int]]) -> List[List[int]]:
        """
        分析题意：身高较高的同学我们先插入操作，然后身高矮的同学按照k为索引，插入k位置上
        他前面肯定有k个高个子。
        排序规则：先按照身高h降序排序，然后按照比高个数k升序排列
        等排序遍历一遍之后，还有人没有落在最终位置，我们就按照他
        的k值作为索引将其插入到k位置上。
        """
        # 1. 排序：身高 x[0] 降序（加负号），人数 x[1] 升序
        people.sort(key=lambda x: (-x[0], x[1]))
        
        # 2. 创建空列表，按 k 值（即 p[1]）作为下标逐个插入
        queue = []
        for p in people:
            queue.insert(p[1], p)
            
        # 3. Python 中 list 本身就是二维数组，直接返回即可
        return queue