class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegrees(numCourses);
        queue<int> q;
        for (auto& pre : prerequisites){
            adj[pre[1]].push_back(pre[0]);
            indegrees[pre[0]]++;
        }
        for (int i = 0; i < indegrees.size(); ++i){
            if (indegrees[i] == 0) q.push(i); //denotes courses with no deps
        }
        int completed = 0;
        while(!q.empty()){
            int course = q.front(); q.pop();
            completed++;
            for (int nextCourse : adj[course]){
                indegrees[nextCourse]--;
                if (indegrees[nextCourse] == 0) q.push(nextCourse); //can take this course (no deps)
            }
        }
        return completed == numCourses;
    }
};