class Solution:
    def minMeetingRooms(self, intervals: list[list[int]]) -> int:
        if not intervals:
            return 0
            
        # 1. 把所有会议的开始时间和结束时间分别抽出来，各自从小到大排序
        starts = sorted(interval[0] for interval in intervals)
        ends = sorted(interval[1] for interval in intervals)
        
        rooms = 0       # 当前所需的最大会议室数量
        end_ptr = 0     # 指向当前最早结束的会议时间（ends 的下标）
        
        # 2. 按时间顺序遍历每一场会议的开始时间
        for start in starts:
            # 如果当前会议开始时，最早结束的那场会议还没散场（注意：刚好相等不算冲突，可以复用）
            if start < ends[end_ptr]:
                rooms += 1      # 必须新开一间会议室
            else:
                # 已经有会议散场了，直接复用它的房间，不需要增加 rooms
                # 结束指针后移，盯住下一场最早结束的会议
                end_ptr += 1
                
        return rooms