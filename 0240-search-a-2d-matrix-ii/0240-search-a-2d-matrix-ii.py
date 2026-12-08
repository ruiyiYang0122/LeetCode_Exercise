class Solution:
    def searchMatrix(self, matrix: List[List[int]], target: int) -> bool:
        for row in matrix:
            #python的二分查找，找不到的话返回列表长度
            #bisect.bisect_left(list, target)返回指向第一个大于或等于 target 元素的下标
            #bisect.bisect_right(list, target)返回指向第一个大于 targe 的下标 
            #bisect默认只能用于升序排列的列表
            #如果遇到【降序】列表
            #如果列表里全是数字（比如 [90, 70, 50, 30]），把所有数字和 target 都加上负号，降序就瞬间变成了升序（[-90, -70, -50, -30]）：
            '''
            import bisect

            desc_row = [90, 70, 50, 30]
            target = 70

            # 全部取负，变成升序 [-90, -70, -50, -30] 找 -70
            idx = bisect.bisect_left([-x for x in desc_row], -target)
            '''
            #把 desc_row 里的每个元素 x 依次拿出来，前面加个负号变成 -x，再重新装进一个新列表里。
            idx = bisect.bisect_left(row, target)
            if idx<len(row) and row[idx] == target:
                return True
        return False
