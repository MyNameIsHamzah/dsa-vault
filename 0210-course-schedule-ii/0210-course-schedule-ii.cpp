class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        vector<int> indegrees(numCourses);
        vector<int> res;
        queue<int> q;
        for (auto& pre : prerequisites){
            adj[pre[1]].push_back(pre[0]);
            indegrees[pre[0]]++;
        }
        for (int i = 0; i < indegrees.size(); ++i){
            if (indegrees[i] == 0) q.push(i);
        }
        while(!q.empty()){
            int course = q.front(); q.pop();
            res.push_back(course);
            for (int nextCourse : adj[course]){
                indegrees[nextCourse]--;
                if (indegrees[nextCourse] == 0) q.push(nextCourse);
            }
        }

       if (res.size() == numCourses) return res;
       return{};
    }
};
