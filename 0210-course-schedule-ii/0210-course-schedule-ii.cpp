class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses);
        vector<int> indegree(numCourses,0);

        for(int i=0;i<prerequisites.size();i++){
            adjList[prerequisites[i][1]].push_back(prerequisites[i][0]);
            indegree[prerequisites[i][0]]++;
        }

        queue<int> q;
        vector<int> result;

        for(int i=0;i<indegree.size();i++){
            if(!indegree[i]) q.push(i);
        }

        int count = 0;

        while(!q.empty()){
            int node = q.front();
            q.pop();
            count++;
            result.push_back(node);

            for(auto n : adjList[node]){
                indegree[n]--;
                if(!indegree[n]) q.push(n);
            }
        }

        if(count != numCourses) return {};

        return result;

    }
};
