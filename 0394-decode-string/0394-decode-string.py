class Solution:
    def decodeString(self, s: str) -> str:
        #正向双栈法
        sta_number = [] #存放倍数
        sta_str = []  #存放字符串块
        cur_str = "" #当前正在拼接的字符串
        cur_num = 0 #当前统计的倍数
        for ch in s:
            if ch.isdigit():
                cur_num = cur_num*10+ int(ch)
            elif ch == '[':
                # 遇到 '['：把当前现场（外层字符串和倍数）压栈保存，然后清空准备进内层
                sta_number.append(cur_num)
                sta_str.append(cur_str)
                cur_num = 0
                cur_str = ""
            elif ch == ']':
                # 遇到 ']'：弹出外层字符串和倍数，结算公式：外层串 + 当前串 * 倍数
                pre_str = sta_str.pop()
                repeated_times = sta_number.pop()
                cur_str = pre_str + repeated_times*cur_str
            else:
                # 遇到普通字母：直接追加到当前字符串后面
                cur_str += ch
        return cur_str





        