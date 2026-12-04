class Solution {

public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>> adjRev(n);
        vector<int> indegree(n);

        for (int i = 0; i < n; i++) {

            for (auto curr : graph[i]) {
                adjRev[curr].push_back(i);
                indegree[i]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (!indegree[i])
                q.push(i);
        }

        vector<int> result;

        while (!q.empty()) {
            auto node = q.front();
            q.pop();
            result.push_back(node);
            for (auto curr : adjRev[node]) {
                indegree[curr]--;
                if (!indegree[curr])
                    q.push(curr);
            }
        }

        sort(result.begin(), result.end());
        return result;
    }
};
