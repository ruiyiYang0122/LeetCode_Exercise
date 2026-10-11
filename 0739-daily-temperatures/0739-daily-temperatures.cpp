class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size(); //获取数组长度
        vector<int> v(n,0); //创建包含n个元素的数组，所有元素赋值为0
        stack<int> sta; // 创建一个栈

        sta.push(0); // 将第 0 天的下标入栈作为初始状态
        for(int i = 1;i<n;i++){
            // 从第 1 天开始遍历每一天的温度
            // 当栈不为空，且当前遍历到的温度（temperatures[i]）高于栈顶那天对应的温度时，说明找到了栈顶那一天之后出现的“第一个更高温度”
            while(!sta.empty() && temperatures[i]>temperatures[sta.top()]){
                // 计算天数差（当前天数 i - 栈顶天数），存入结果数组
                v[sta.top()] = i-sta.top();
                sta.pop();// 已找到答案，将栈顶天数弹出
            }    
            
            sta.push(i);  // 将当前天数下标 i 入栈，等待寻找后续比它更高的温度

        }
        return v;
    }
};