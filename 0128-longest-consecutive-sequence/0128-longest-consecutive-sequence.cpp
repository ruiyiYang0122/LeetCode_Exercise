class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size()==0) return 0;//数组大小为0直接返回
       unordered_set<int> m;
       int ans = 1;//最短就是1
       //将元素全部保存到set中
       for(int i = 0;i<nums.size();i++){
            m.insert(nums[i]);
       } 
       //遍历数组
       for(int temp : m){
            //如果这个数的前一个数存在，就说明这个数不是一个连续序列的首位，不管它
            if(m.count(temp-1))continue;
            //如果前一个数不存在，则数一下后面的连续序列有多长
            int n = 1;
            int count = 1;
            //看看后面紧跟了多少数
            while(m.count(temp+n)){
                count++;
                n++;
            }
            //更新ans
            ans = max(ans,count);
       }
       return ans;
    }
};