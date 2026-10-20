class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ingree (numCourses,0);//存储每一门课程的入度
        unordered_map<int, vector<int>> precourse;//哈希表存储先修课程
        for(int i = 0;i<prerequisites.size();i++){
            precourse[prerequisites[i][1]].push_back(prerequisites[i][0]);//存入先修课程,表示一个b→a的箭头
            ingree[prerequisites[i][0]]++;//该课程（a）入度加1
        }
        queue<int> q;
        int count  = 0;
        for(int i = 0;i<numCourses;i++){
            if(ingree[i]==0){
                q.push(i);
                count++;
            }
        }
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
        if(count==numCourses) return true;
        else return false;

    }
};