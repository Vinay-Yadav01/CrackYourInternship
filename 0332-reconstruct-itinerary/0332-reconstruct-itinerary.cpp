class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string, multiset<string>> adj;

        for (auto& t : tickets)
            adj[t[0]].insert(t[1]);

        vector<string> st = {"JFK"};
        vector<string> path;

        while (!st.empty()) {
            string node = st.back();
            auto& adjNodes = adj[node];

            if (!adjNodes.empty()) {
                string nextNode = *adjNodes.begin();
                adjNodes.erase(adjNodes.begin());
                st.push_back(nextNode);
            } else {
                // No more outgoing edges: record node in post-order
                path.push_back(node);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());
        return path;
    }
};