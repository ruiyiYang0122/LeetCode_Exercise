class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ingree (numCourses,0);//存储每一门课程的入度
        unordered_map<int, vector<int>> precourse;//哈希表存储先修课程
        for(int i = 0;i<prerequisites.size();i++){
            precourse[prerequisites[i][1]].push_back(prerequisites[i][0]);//存入先修课程,表示一个b→a的箭头
            ingree[prerequisites[i][0]]++;//该课程（a）入度加1
        }
        queue<int> q;// 定义队列，寻访入度为0 的点
        int count  = 0;//每遇到一个入度为0的点，count++
        //先统计一下初始有多少入度为0的点
        for(int i = 0;i<numCourses;i++){
            if(ingree[i]==0){
                q.push(i);
                count++;
            }
        }
        //循环遍历队列，依次移除每一个队列里的点，然后让他们的子节点入度减一，若子节点的入度也为0了， 也入对，然后反复循环，直到队列为空
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            //看看入度为零的点后面指向什么，将他们的入度减一
            for(int j = 0;j<precourse[cur].size();j++){
                ingree[precourse[cur][j]]--;
                if(ingree[precourse[cur][j]]==0){
                    q.push(precourse[cur][j]);
                    count++;
                }
            }
        }
        //若count和课程数量一样，说明图里面没环，否则有环
        if(count==numCourses) return true;
        else return false;

    }
};