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
        while(r<s.size()){
            //保存一下当前字符
            char tmp = s[r];
            r++;
            //如果当前字符存在于pCount中,当前字母的统计数量+1
            if(pCount.count(tmp)){
                windowsCount[tmp]++;
                //如果字符出现次数相同了，count++；
                if(windowsCount[tmp]==pCount[tmp])count++;
            }
            if(r-l==p.size()){
                if(count==pCount.size())ans.push_back(l);
                char tmp1 = s[l];
                l++;
                if(pCount.count(tmp1)){
                    if(pCount[tmp1]==windowsCount[tmp1])count--;
                }
                windowsCount[tmp1]--;
            }
        }
        return ans;
    }
};