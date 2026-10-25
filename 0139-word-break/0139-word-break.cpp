class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        // 把字典放进哈希集合，方便判断某个单词是否存在
        unordered_set<string> wordSet(wordDict.begin(),wordDict.end());
        // dp[i]：s 的前 i 个字符能否拆成字典里的单词
        // 下标从 0 到 s.size()，所以需要 s.size() + 1 个位置
        vector<int> dp(s.size()+1,0);
        // 空字符串可以拆分，作为后续判断的起点
        dp[0] = 1;
        // 枚举当前要判断的前缀长度 i
        for(int i=1;i<=s.size();i++){
            // 枚举切分位置 j，把前 i 个字符分为：
            // 左边：s[0 ... j-1]，能否拆分由 dp[j] 决定
            // 右边：s[j ... i-1]，检查它是不是字典里的单词
            for(int j = 0;j<i;j++){
                // substr(j, i-j)：从下标 j 开始，取 i-j 个字符
                // count(...)：单词在集合中返回 1，否则返回 0
                //
                // 如果左边可以拆分，且右边是字典里的单词，
                // 那么前 i 个字符就可以拆分
                if(dp[j] && wordSet.count(s.substr(j,i-j))){
                    dp[i]=1;
                    // 找到一种合法拆法就够了，不用再尝试其他 j
                    break;
                }
            }
        }
        // dp[s.size()] 表示整个字符串能否拆分
        return dp[s.size()];
    }
};