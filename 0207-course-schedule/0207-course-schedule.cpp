class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int v = numCourses;
        vector<vector<int>> adj(v);
        vector<int> indegree(v, 0);

        for (auto& pair : prerequisites) {
            int course = pair[0];
            int prereq = pair[1];

            adj[prereq].push_back(course);
            indegree[course]++;
        }

        queue<int> q;
        for (int i = 0; i < v; i++) {
            if (indegree[i] == 0)
                q.push(i);
        }
        int taken = 0;

        while (!q.empty()) {
            int course = q.front();
            q.pop();
            taken++;
            for (int next : adj[course]) {
                if (--indegree[next] == 0)
                    q.push(next);
            }
        }
        return taken == v;
    }
};