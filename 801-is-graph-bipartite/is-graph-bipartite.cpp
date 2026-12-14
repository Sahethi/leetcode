
class Solution {
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size(); //total nodes
        vector<int> color(n, -1);

        queue<int> q;
        
        for(int i=0; i<n; i++){
            if(color[i] != -1) continue;
            
            color[i] = 0;
            q.push(i);

            while(!q.empty()){
                int curr = q.front();
                q.pop();

                for(int next : graph[curr]){
                    if(color[next] == -1){
                        color[next] = 1 - color[curr];
                        q.push(next);
                    } else if(color[next] == color[curr]){
                        return false;
                    }
                }
            }
        }

        return true;
    }
};