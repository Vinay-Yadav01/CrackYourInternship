class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg; // outDegree - inDegree

        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int start = pairs[0][0];
        for (auto& [node, d] : deg) {
            if (d == 1) {
                start = node;
                break;
            }
        }

        // Iterative Hierholzer's Algorithm using a stack
        vector<int> st = {start};
        vector<int> path;

        while (!st.empty()) {
            int node = st.back();
            auto& adjNodes = adj[node];
            
            if (!adjNodes.empty()) {
                int nextNode = adjNodes.back();
                adjNodes.pop_back();
                st.push_back(nextNode);
            } else {
                // No more outgoing edges: record node in post-order
                path.push_back(node);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());

        vector<vector<int>> res;
        res.reserve(pairs.size());
        for (int i = 0; i + 1 < path.size(); i++) {
            res.push_back({path[i], path[i + 1]});
        }
        return res;
    }
};