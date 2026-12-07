import heapq
from collections import Counter

class Solution:
    def topKFrequent(self, nums: List[int], k: int) -> List[int]:
        # 1. 统计每个数字的出现次数，生成字典 {数字: 频次}
        # 等价于手动写 for num in nums: count[num] = count.get(num, 0) + 1
        count = Counter(nums)
        
        # 2. 维护一个大小为 k 的最小堆（用普通列表表示）
        min_heap = []
        
        # 遍历哈希表中的每一个 (数字, 频次)
        for num, freq in count.items():
            # Python 的 heapq 比较元组时，默认优先比较第一个元素 freq
            heapq.heappush(min_heap, (freq, num))
            
            # 如果堆中元素超过 k 个，就把堆顶（频次最小的那个）弹出丢掉
            if len(min_heap) > k:
                heapq.heappop(min_heap)
                
        # 3. 此时堆里剩下的 k 个元组就是前 k 高频元素，提取出其中的 num 即可
        return [num for freq, num in min_heap]