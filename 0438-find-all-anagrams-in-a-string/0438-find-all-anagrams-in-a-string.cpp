class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;
        //如果s比p还小，说明没有可能的答案，直接返回空数组
        if(s.size()<p.size())return ans; 
        unordered_map<char, int> windowsCount, pCount;
        //先统计p的每一个字符出现的次数
        for(char c : p)pCount[c]++;
        int l = 0,r = 0;
        //统计数量匹配的字符的个数
        int count=0;
        //滑动窗口遍历s
        while(r<s.size()){  //右边界遍历
            //保存一下当前字符
            char tmp = s[r];
            r++;
            //如果新字符在p哈希中，统计window 哈希
            if(pCount.count(tmp)){
                windowsCount[tmp]++;
                //如果window哈希和p哈希频率一致，认为匹配上，匹配的字符数++
                if(windowsCount[tmp]==pCount[tmp])count++;
            }
            //如果长度为p大小，则需判断是否满足条件
            if(r-l==p.size()){
                //如果匹配的字符数量与p长度一致，则匹配上。记录左边界
                if(count==pCount.size())ans.push_back(l);
                char tmp1 = s[l];
                l++;
                //如果左边界字符在p哈希中，则需要处理，否则不用管
                if(pCount.count(tmp1)){
                    //如果之前1字符对应频率一致，说明之前是匹配的字符数，现在右移变成不匹配了。
                    if(pCount[tmp1]==windowsCount[tmp1])count--;
                }
                windowsCount[tmp1]--;
            }
        }
        return ans;
    }
};