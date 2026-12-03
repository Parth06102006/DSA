class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {

        int n = graph.size();

        vector<int> colour(n,-1);

        queue<int> q;
        for(int i=0;i<n;i++){

            if(colour[i] == -1){

                q.push(i);
                colour[i] = 0;

                while(!q.empty()){
                    int node = q.front();
                    q.pop();

                    int m = graph[node].size();

                    for(int j=0;j<m;j++){
                        int curr = graph[node][j];

                        if(colour[curr] == -1){
                            q.push(curr);
                            colour[curr] = !colour[node];
                        }
                        else if(colour[curr] == colour[node]) return false;
                    }
                }
            }
        }

        return true;
    }
};
