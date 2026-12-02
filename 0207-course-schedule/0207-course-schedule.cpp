class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        if (!prerequisites.size())
            return true;

        vector<vector<int>> adjacencyList(numCourses);
        vector<int> indegree(numCourses);

        int count = 0;
        queue<int> q;

        for (int i = 0; i < prerequisites.size(); i++) {
            adjacencyList[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        for (int i = 0; i < numCourses; i++)  if(indegree[i] == 0) q.push(i);


        while (!q.empty()) {
            auto node = q.front();
            q.pop();

            count++;

            for (auto curr : adjacencyList[node]) {
                indegree[curr]--;

                if(indegree[curr] == 0){
                    q.push(curr);
                }
            }
        }

        return count == numCourses ;
    }
};
