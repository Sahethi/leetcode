class Solution {
private:
    double dfs(
        string curr,
        string target,
        double product,
        unordered_map<string, vector<pair<string, double>>>& graph,
        unordered_set<string>& visited
    ) {
        if (curr == target) {
            return product;
        }

        visited.insert(curr);

        for (auto& [next, weight] : graph[curr]) {

            if (!visited.count(next)) {

                double ans = dfs(next, target,
                                 product * weight,
                                 graph, visited);

                if (ans != -1.0) {
                    return ans;
                }
            }
        }

        return -1.0;
    }

public:
    vector<double> calcEquation(
        vector<vector<string>>& equations,
        vector<double>& values,
        vector<vector<string>>& queries
    ) {
        unordered_map<string, vector<pair<string, double>>> graph;
        vector<double> result;

        // Step 1: Build weighted graph
        for (int i = 0; i < equations.size(); i++) {

            string a = equations[i][0];
            string b = equations[i][1];

            graph[a].push_back({b, values[i]});
            graph[b].push_back({a, 1.0 / values[i]});
        }

        // Step 2: Process each query
        for (auto& query : queries) {

            string source = query[0];
            string target = query[1];

            // Check whether both variables exist
            if (!graph.count(source) || !graph.count(target)) {
                result.push_back(-1.0);
                continue;
            }

            unordered_set<string> visited;

            double ans = dfs(source, target, 1.0,
                             graph, visited);

            result.push_back(ans);
        }

        return result;
    }
};